/*
 * XREFs of ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180464040
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180464364 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1800921A0 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18020C574 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x180460DB8 (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804643F4 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x18046442C (-GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180464964 (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall GetDefaultSaveLocation(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 DefaultSaveLocationPropertyKey; // r13
  int v7; // r12d
  int AsBoolWith; // ebx
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(__int64, _QWORD, struct ILocationDescription **); // rbx
  struct ILocationDescription *v11; // rbx
  __int64 (__fastcall *v12)(struct ILocationDescription *, GUID *, _QWORD); // rdi
  __int64 v13; // r8
  const struct _GUID *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  const struct _GUID *v17; // rdx
  void **v18; // r8
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(void *, GUID *, _QWORD *); // rcx
  bool v22; // [rsp+20h] [rbp-69h] BYREF
  bool v23; // [rsp+21h] [rbp-68h] BYREF
  bool v24; // [rsp+22h] [rbp-67h] BYREF
  __int64 FallbackSaveLocationPropertyName; // [rsp+28h] [rbp-61h]
  __int128 v26; // [rsp+30h] [rbp-59h] BYREF
  int v27; // [rsp+40h] [rbp-49h]
  PROPERTYKEY v28; // [rsp+50h] [rbp-39h] BYREF
  struct ILocationDescription *v29; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-11h] BYREF
  unsigned int v31; // [rsp+80h] [rbp-9h] BYREF
  void *v32; // [rsp+88h] [rbp-1h] BYREF
  __int64 (__fastcall ***v33)(void *, GUID *, _QWORD *); // [rsp+90h] [rbp+7h] BYREF
  void *v34; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v35; // [rsp+A0h] [rbp+17h] BYREF

  *a4 = 0LL;
  DefaultSaveLocationPropertyKey = GetDefaultSaveLocationPropertyKey(1LL);
  FallbackSaveLocationPropertyName = GetFallbackSaveLocationPropertyName(1LL, a2);
  v7 = operator==(DefaultSaveLocationPropertyKey, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation);
  v34 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  AsBoolWith = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, &v31);
  v9 = 0;
  if ( v31 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_30;
      v29 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a2 + 112LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      AsBoolWith = v10(a2, v9, &v29);
      if ( AsBoolWith >= 0 && IsAccessibleLibraryLocation(v29) )
        break;
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      if ( ++v9 >= v31 )
        goto LABEL_24;
    }
    v30 = 0LL;
    v11 = v29;
    v12 = *(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, _QWORD))(*(_QWORD *)v29 + 176LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
    AsBoolWith = v12(v11, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v30);
    if ( AsBoolWith < 0
      || (v26 = *(_OWORD *)DefaultSaveLocationPropertyKey,
          v27 = *(_DWORD *)(DefaultSaveLocationPropertyKey + 16),
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         (__int64)&v30,
                         &v26,
                         v13,
                         &v22),
          AsBoolWith < 0) )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      goto LABEL_23;
    }
    if ( v22 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
      AsBoolWith = GetValidatedLocationItem(v29, v14, &v34);
      goto LABEL_22;
    }
    if ( v34 || v33 )
      goto LABEL_22;
    v35 = 0LL;
    AsBoolWith = (**v30)(v30, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v35);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     &v35,
                     FallbackSaveLocationPropertyName,
                     v15,
                     &v23);
      if ( AsBoolWith >= 0 )
      {
        if ( v23 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v33);
          v18 = (void **)&v33;
LABEL_19:
          AsBoolWith = GetValidatedLocationItem(v29, v17, v18);
          goto LABEL_20;
        }
        if ( v7 )
        {
          if ( !v32 )
          {
            v28 = PKEY_IsDefaultSaveLocation;
            AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                           (__int64)&v30,
                           (__int128 *)&v28,
                           v16,
                           &v24);
            if ( AsBoolWith >= 0 )
            {
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v32);
              v18 = &v32;
              goto LABEL_19;
            }
          }
        }
      }
    }
LABEL_20:
    v19 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    goto LABEL_22;
  }
LABEL_24:
  if ( AsBoolWith >= 0 )
  {
    v20 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v34;
    if ( v34 || (v20 = v33) != 0LL || (v20 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v32) != 0LL )
      AsBoolWith = (**v20)(v20, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    else
      AsBoolWith = -2144927232;
  }
LABEL_30:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
  return (unsigned int)AsBoolWith;
}
