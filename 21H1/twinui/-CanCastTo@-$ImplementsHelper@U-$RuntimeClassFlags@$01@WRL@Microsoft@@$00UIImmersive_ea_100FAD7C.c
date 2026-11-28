/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIAudioFlyoutController@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100FAD7C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveMonitorNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIAudioFlyoutController@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F9D70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100F9D70.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != 1260763374
    || a2[1] != *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
    || a2[2] != *(_DWORD *)_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
    || a2[3] != *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
  {
    this += 4;
    if ( *a2 != -189734543
      || a2[1] != *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
      || a2[2] != *(_DWORD *)_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
      || a2[3] != *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
    {
      if ( *a2 != 1106891515
        || a2[1] != *(_DWORD *)&_GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465.Data2
        || a2[2] != *(_DWORD *)_GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465.Data4
        || a2[3] != *(_DWORD *)&_GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465.Data4[4] )
      {
        return -2147467262;
      }
      this += 4;
    }
  }
  *a3 = this;
  return 0;
}
