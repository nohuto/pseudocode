/*
 * XREFs of ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002DA4
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001360 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_InitializeFromRegistry@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x140004BA4 (-_InitializeFromRegistry@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400050E0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006CB14 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x14008C03C (-CleanupCredentialContextReg@@YAXXZ.c)
 */

void __fastcall ReadCredentialContextReg(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  LSTATUS v2; // eax
  signed int v3; // ebx
  CMachine *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r9
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  memset(v8, 0, 24);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0
    && (v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeFromRegistry(
               v8,
               hKey),
        RegCloseKey(hKey),
        v3 >= 0) )
  {
    if ( v8[0] )
    {
      v5 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v8[0], 1LL);
      if ( v5 >= 0 )
      {
        CleanupCredentialContextReg();
      }
      else
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v6 = 136LL;
          v7 = (unsigned int)v5;
LABEL_17:
          WPP_SF_D(*((_QWORD *)v4 + 2), v6, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v7);
        }
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v6 = 135LL;
      v7 = (unsigned int)v3;
      goto LABEL_17;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(v8);
}
