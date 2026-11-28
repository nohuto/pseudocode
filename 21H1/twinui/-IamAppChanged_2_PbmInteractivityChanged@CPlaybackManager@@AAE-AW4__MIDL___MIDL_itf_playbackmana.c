/*
 * XREFs of ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AAE?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x100C9EF8
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C9A10 (-ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__.c)
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPBG_KW4IMM_APP_CHANGED@@@Z @ 0x1033D620 (-ApplicationChanged@CPlaybackManager@@UAGJPBG_KW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     ?IsSessionIdle@CPlaybackManager@@AAEHXZ @ 0x1033D74F (-IsSessionIdle@CPlaybackManager@@AAEHXZ.c)
 */

int __thiscall CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(CPlaybackManager *this, int a2, int a3)
{
  int result; // eax

  result = 1;
  if ( a2 > 6 )
  {
    if ( a2 == 13 )
    {
      return 0;
    }
    else if ( a3 )
    {
      if ( a2 == 14 )
        return 2 - (CPlaybackManager::IsSessionIdle(this) != 0);
    }
  }
  return result;
}
