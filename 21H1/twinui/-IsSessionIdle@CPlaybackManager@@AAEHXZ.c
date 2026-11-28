/*
 * XREFs of ?IsSessionIdle@CPlaybackManager@@AAEHXZ @ 0x1033D74F
 * Callers:
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AAE?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x100C9EF8 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AAE-AW4__MIDL___MIDL_itf_playbackmana.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CPlaybackManager::IsSessionIdle(RTL_SRWLOCK *this)
{
  void **p_Ptr; // esi
  PVOID Ptr; // edx
  void **v4; // eax
  void *v6; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = 1;
  p_Ptr = &this[27].Ptr;
  Ptr = this[27].Ptr;
  if ( Ptr
    || (Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&this[27]),
        v4 = CWRLObjectWithGITSite::SiteUnk(this, &v6),
        IUnknown_QueryService(
          (IUnknown *)*v4,
          &IID_IImmersiveSessionIdleDetector,
          &_GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          p_Ptr),
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v6),
        (Ptr = *p_Ptr) != 0) )
  {
    (*(void (__thiscall **)(_DWORD, PVOID, int *))(*(_DWORD *)Ptr + 12))(*(_DWORD *)(*(_DWORD *)Ptr + 12), Ptr, &v7);
  }
  return v7;
}
