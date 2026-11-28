/*
 * XREFs of ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AAE_NU_GUID@@PAUIShellItem2@@@Z @ 0x69AAA544
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AAEJPAUIItem@@PA_N@Z @ 0x69AA9C60 (-_GetItemFilterState@CPCSettingsEnum@@AAEJPAUIItem@@PA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CPL_DoesPolicyAllow@@YG_NPBG00@Z @ 0x69AF0083 (-CPL_DoesPolicyAllow@@YG_NPBG00@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CGPAGPBG@Z @ 0x69C10172 (-_GetControlPanelName@CControlPanelTasks@@CGPAGPBG@Z.c)
 */

bool __thiscall CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(
        CPCSettingsEnum *this,
        struct _GUID a2,
        struct IShellItem2 *a3)
{
  bool DoesPolicyAllow; // bl
  const unsigned __int16 *ControlPanelName; // edi
  int (__thiscall *v5)(_DWORD, unsigned int, const PROPERTYKEY *, int *); // esi
  int v6; // ecx
  int (__thiscall *v7)(_DWORD, unsigned int, const struct _tagpropertykey *, int *); // esi
  const unsigned __int16 *v9; // [esp+0h] [ebp-4Ch]
  const unsigned __int16 *v10; // [esp+4h] [ebp-48h]
  const unsigned __int16 *v11; // [esp+14h] [ebp-38h] BYREF
  int v12; // [esp+18h] [ebp-34h]
  int v13; // [esp+1Ch] [ebp-30h]
  int v14; // [esp+20h] [ebp-2Ch]
  int v15; // [esp+24h] [ebp-28h] BYREF
  int v16; // [esp+28h] [ebp-24h]
  int v17; // [esp+2Ch] [ebp-20h]
  int v18; // [esp+30h] [ebp-1Ch] BYREF
  int v19; // [esp+34h] [ebp-18h]
  int v20; // [esp+38h] [ebp-14h]
  int v21; // [esp+48h] [ebp-4h]

  v14 = *(_DWORD *)&a2.Data2;
  DoesPolicyAllow = 1;
  v15 = *(_DWORD *)a2.Data4;
  v16 = *(_DWORD *)&a2.Data4[4];
  v17 = (int)a3;
  if ( SHWindowsPolicy(POLID_RestrictCpl) || SHWindowsPolicy(POLID_DisallowCpl) )
  {
    ControlPanelName = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v5 = *(int (__thiscall **)(_DWORD, unsigned int, const PROPERTYKEY *, int *))(*(_DWORD *)a2.Data1 + 68);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
    v19 = -1;
    v20 = -1;
    if ( v5(v5, a2.Data1, &PKEY_Comment, &v18) >= 0 )
    {
      v11 = 0;
      v12 = 0;
      v13 = 0;
      LOBYTE(v21) = 1;
      v6 = 0;
      while ( *(&v14 + v6) == *(&PCSetting::HostID::ClassicCPLName.Data1 + v6) )
      {
        if ( ++v6 == 4 )
        {
          v15 = 0;
          v16 = 0;
          v17 = 0;
          LOBYTE(v21) = 2;
          v7 = *(int (__thiscall **)(_DWORD, unsigned int, const struct _tagpropertykey *, int *))(*(_DWORD *)a2.Data1
                                                                                                 + 68);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
          v16 = -1;
          v17 = -1;
          if ( v7(v7, a2.Data1, &PKEY_AppUserModel_ActivationContext, &v15) >= 0 )
          {
            v13 = -1;
            ControlPanelName = CControlPanelTasks::_GetControlPanelName(v9);
            v12 = -1;
            v11 = ControlPanelName;
          }
          LOBYTE(v21) = 3;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
          LOBYTE(v21) = 1;
          break;
        }
      }
      DoesPolicyAllow = CPL_DoesPolicyAllow(ControlPanelName, v9, v10);
      LOBYTE(v21) = 4;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
    }
    v21 = 5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  }
  return DoesPolicyAllow;
}
