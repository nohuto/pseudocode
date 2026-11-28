/*
 * XREFs of ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IAEJXZ @ 0x6995FE98
 * Callers:
 *     ?_UnlockLong@CUADBLog@@IAEJXZ @ 0x6995FE69 (-_UnlockLong@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QAEJPBG0@Z @ 0x69C975E5 (-RenameEntry@CUADBLog@@QAEJPBG0@Z.c)
 */

int __thiscall CUADBLog::_ProcessQueuedDeletesAndRenames(CUADBLog *this)
{
  int v2; // edi
  _DWORD *v3; // eax
  int v4; // ebx
  struct _DPA *v5; // eax
  int v7; // ecx
  int v8; // eax
  _DWORD *v9; // [esp+Ch] [ebp-4h]

  v2 = 0;
  v3 = (_DWORD *)*((_DWORD *)this + 286);
  if ( v3 )
    v3 = (_DWORD *)*v3;
  v9 = v3;
  v4 = 0;
  while ( v4 < (int)v3 )
  {
    v7 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 286) + 4) + 4 * v4);
    switch ( *(_DWORD *)v7 )
    {
      case 0:
        v8 = CUADBLog::DeleteEntry2(this, (const unsigned __int16 *)(v7 + 4), 0);
        goto LABEL_14;
      case 1:
        v8 = CUADBLog::RenameEntry(this, (const unsigned __int16 *)(v7 + 4), (const unsigned __int16 *)(v7 + 524));
        goto LABEL_14;
      case 2:
        v8 = CUADBLog::DeleteEntry2(this, (const unsigned __int16 *)(v7 + 4), 1);
LABEL_14:
        v2 = v8;
        break;
    }
    v3 = v9;
    ++v4;
    if ( v2 < 0 )
      break;
  }
  v5 = (struct _DPA *)*((_DWORD *)this + 286);
  if ( v5 )
  {
    DPA_DestroyCallback(v5, CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0);
    *((_DWORD *)this + 286) = 0;
    DPA_Destroy(0);
    *((_DWORD *)this + 286) = 0;
  }
  return v2;
}
