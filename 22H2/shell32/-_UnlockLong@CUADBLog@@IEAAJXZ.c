/*
 * XREFs of ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18006FD18
 * Callers:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180057BEC (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18006E798 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ @ 0x18050EE1C (-CleanUpLog@CUADBLog@@QEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18050FC58 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18050FF2C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18050EF7C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18050F490 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUADBLog::_UnlockLong(CUADBLog *this)
{
  _DWORD *v2; // rax
  int v3; // edi
  __int64 v4; // r14
  __int64 v5; // rsi
  struct _DPA *v6; // rcx
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v2 = (_DWORD *)*((_QWORD *)this + 149);
  v3 = 0;
  if ( v2 )
    LODWORD(v2) = *v2;
  v4 = (int)v2;
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 149) + 8LL) + 8 * v5);
    switch ( *(_DWORD *)v8 )
    {
      case 0:
        v9 = 0;
LABEL_14:
        v10 = CUADBLog::DeleteEntry2(this, (const unsigned __int16 *)(v8 + 4), v9);
LABEL_15:
        v3 = v10;
        break;
      case 1:
        v10 = CUADBLog::RenameEntry(this, (const unsigned __int16 *)(v8 + 4), (const unsigned __int16 *)(v8 + 524));
        goto LABEL_15;
      case 2:
        v9 = 1;
        goto LABEL_14;
    }
    ++v5;
    if ( v3 < 0 )
      break;
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 149);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 149) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 149) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return (unsigned int)v3;
}
