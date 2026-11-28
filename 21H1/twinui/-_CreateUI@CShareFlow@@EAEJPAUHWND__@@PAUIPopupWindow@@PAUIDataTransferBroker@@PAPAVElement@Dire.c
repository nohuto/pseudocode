/*
 * XREFs of ?_CreateUI@CShareFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@DirectUI@@@Z @ 0x1037C5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SGJXZ @ 0x1036F137 (-Register@KeyboardNavigationBehaviorFactory@@SGJXZ.c)
 *     _WPP_SF_dqq@28 @ 0x1036FB2D (_WPP_SF_dqq@28.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __thiscall CShareFlow::_CreateUI(
        CShareFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  int v6; // ebx
  int v7; // eax
  struct DirectUI::Element *v10; // [esp+10h] [ebp-8h] BYREF
  int v11; // [esp+14h] [ebp-4h] BYREF

  *a5 = 0;
  v6 = KeyboardNavigationBehaviorFactory::Register();
  if ( v6 >= 0 )
  {
    v6 = RegisterPVLBehaviorFactory();
    if ( v6 >= 0 )
    {
      v7 = CDUIResourceManager::CreateElement(
             (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
             L"SharingUI",
             0,
             0,
             0,
             &v10);
      v6 = v7;
      if ( v7 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)Share_LoadDUIFailure_Info,
            v7);
      }
      else
      {
        v11 = 0;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
        v6 = (*(int (__thiscall **)(CShareFlow *, int *))(*(_DWORD *)this + 28))(this, &v11);
        if ( v6 >= 0 )
        {
          (*(void (__thiscall **)(struct DirectUI::Element *, HWND, _DWORD, struct IPopupWindow *, struct IDataTransferBroker *, int))(*(_DWORD *)v10 + 180))(
            v10,
            a2,
            *((_DWORD *)this + 2),
            a3,
            a4,
            v11);
          DirectUI::Element::SetVisible(v10, 1);
          *a5 = v10;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dqq(
      0xAu,
      &WPP_bbcf0dd7faf234cddcabaf460b634f6c_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      v6,
      (char)a2,
      (char)a3);
  }
  return v6;
}
