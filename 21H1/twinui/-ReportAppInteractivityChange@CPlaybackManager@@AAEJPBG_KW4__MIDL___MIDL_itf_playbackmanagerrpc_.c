/*
 * XREFs of ?ReportAppInteractivityChange@CPlaybackManager@@AAEJPBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x100C9E9E
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C9A10 (-ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__.c)
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPBG_KW4IMM_APP_CHANGED@@@Z @ 0x1033D620 (-ApplicationChanged@CPlaybackManager@@UAGJPBG_KW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 */

void *__thiscall CPlaybackManager::ReportAppInteractivityChange(int this, int a2, int a3, int a4, int a5)
{
  void *result; // eax

  result = 0;
  if ( *(_BYTE *)(this + 168) )
    return _NdrClientCall4(&pStubDescriptor, &byte_10037B5A, *(_DWORD *)(this + 132), a2, a3, a4, a5).Pointer;
  return result;
}
