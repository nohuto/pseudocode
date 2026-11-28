/*
 * XREFs of ?_GetWorkArea@CLauncherTipContextMenu@@AAEJPAUtagRECT@@@Z @ 0x102C192F
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z @ 0x102BA210 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CLauncherTipContextMenu::_GetWorkArea(IUnknown **this, struct tagRECT *a2)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF
  void *v6; // [esp+Ch] [ebp-4h] BYREF

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v3 = IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_ImmersiveLayout,
         &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, struct tagRECT *))(*(_DWORD *)ppvOut + 28))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 28),
           ppvOut,
           10,
           a2);
    if ( v3 < 0 )
    {
      v6 = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v6);
      if ( IUnknown_QueryService(
             this[2],
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v6) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, struct tagRECT *))(*(_DWORD *)v6 + 36))(
          *(_DWORD *)(*(_DWORD *)v6 + 36),
          v6,
          a2);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v6);
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v3;
}
