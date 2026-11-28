/*
 * XREFs of ?InternalResumeRT@CFrameTask@@UAGJXZ @ 0x698C2740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 */

int __stdcall CFrameTask::InternalResumeRT(CFrameTask *this)
{
  int v1; // eax
  int v2; // edi
  void *v4; // [esp+Ch] [ebp-4h] BYREF

  v1 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 10) + 12),
         *((_DWORD *)this + 10));
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, bool))(**((_DWORD **)this + 10) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 10) + 16),
         *((_DWORD *)this + 10),
         v1 >= 0);
  if ( v2 >= 0 )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 11) )
    {
      v2 = CMarshaledInterface::_Unmarshal(
             (CFrameTask *)((char *)this + 44),
             &_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
             &v4,
             1);
      if ( v2 >= 0 )
      {
        v2 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return v2;
}
