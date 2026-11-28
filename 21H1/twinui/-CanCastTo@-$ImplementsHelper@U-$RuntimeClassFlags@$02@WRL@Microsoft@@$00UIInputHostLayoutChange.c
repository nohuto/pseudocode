/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100E8299
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E8130 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDial.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1028E424 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInputDialDeviceCallba.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != 1337586361
    || a2[1] != *(_DWORD *)&_GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data2
    || a2[2] != *(_DWORD *)_GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data4
    || a2[3] != *(_DWORD *)&_GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data4[4] )
  {
    this += 4;
    if ( *a2 != -1738762077
      || a2[1] != *(_DWORD *)&_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data2
      || a2[2] != *(_DWORD *)_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4
      || a2[3] != *(_DWORD *)&_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4[4] )
    {
      this += 4;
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
          if ( *a2 != -979731908
            || a2[1] != *(_DWORD *)&_GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data2
            || a2[2] != *(_DWORD *)_GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data4
            || a2[3] != *(_DWORD *)&_GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data4[4] )
          {
            return -2147467262;
          }
          this += 4;
        }
      }
    }
  }
  *a3 = this;
  return 0;
}
