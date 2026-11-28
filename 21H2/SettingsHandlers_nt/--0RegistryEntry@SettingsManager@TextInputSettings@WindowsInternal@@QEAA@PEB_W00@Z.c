/*
 * XREFs of ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z @ 0x18020D46C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x180008930 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_registryEntryTa.c)
 * Callees:
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@345@@std@@EEBAPEAV?$_Func_base@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@2@PEAX@Z @ 0x1802102B0 (-_Copy@-$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@Se.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@345@@std@@EEBAPEAV?$_Func_base@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@2@PEAX@Z @ 0x180210490 (-_Copy@-$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAccess@S.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  char *v7; // rbx
  __int64 v8; // rdx
  _BYTE *v9; // r8
  void ***v10; // rcx
  void ***v11; // rdx
  char *v12; // r9
  char *v13; // r8
  _BYTE *v14; // r8
  void ***v15; // rdx
  char *v16; // rbx
  __int64 v17; // rdx
  _BYTE *v18; // r8
  void ***v19; // rcx
  void ***v20; // rdx
  char *v21; // r9
  char *v22; // r8
  _BYTE *v23; // r8
  void ***v24; // rdx
  __int128 v26; // [rsp+28h] [rbp-59h]
  __int128 v27; // [rsp+28h] [rbp-59h]
  void **v28; // [rsp+38h] [rbp-49h] BYREF
  __int128 v29; // [rsp+40h] [rbp-41h]
  void ***v30; // [rsp+70h] [rbp-11h]
  _BYTE v31[56]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE *v32; // [rsp+B0h] [rbp+2Fh]

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *(_QWORD *)&v26 = a3;
  *((_QWORD *)&v26 + 1) = a4;
  v7 = (char *)this + 8;
  v28 = &std::_Func_impl_no_alloc<_lambda_66e6e812235a6f796abba107dcc20df7_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v29 = v26;
  v30 = &v28;
  v32 = 0LL;
  v9 = (_BYTE *)std::_Func_impl_no_alloc<_lambda_66e6e812235a6f796abba107dcc20df7_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Copy(
                  &v28,
                  v31);
  v32 = v9;
  v10 = v30;
  if ( v30 )
  {
    v11 = &v28;
    LOBYTE(v11) = v30 != &v28;
    ((void (__fastcall *)(void ***, void ***, _BYTE *))(*v30)[4])(v30, v11, v9);
    v10 = 0LL;
    v30 = 0LL;
    v9 = v32;
  }
  v12 = (char *)*((_QWORD *)v7 + 7);
  if ( v12 )
  {
    v10 = (void ***)*((_QWORD *)v7 + 7);
    if ( v12 == v7 )
    {
      v10 = (void ***)(*(__int64 (__fastcall **)(void ***, void ***, _BYTE *))(*(_QWORD *)v12 + 8LL))(v10, &v28, v9);
      v30 = v10;
      v13 = (char *)*((_QWORD *)v7 + 7);
      if ( !v13 )
      {
        v9 = v32;
        goto LABEL_10;
      }
      LOBYTE(v8) = v13 != v7;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v13 + 32LL))(*((_QWORD *)v7 + 7), v8);
      v10 = v30;
      v9 = v32;
    }
    else
    {
      v30 = (void ***)*((_QWORD *)v7 + 7);
    }
    *((_QWORD *)v7 + 7) = 0LL;
  }
LABEL_10:
  if ( v9 )
  {
    if ( v9 == v31 )
    {
      *((_QWORD *)v7 + 7) = (*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v9 + 8LL))(v9, v7);
      v14 = v32;
      if ( v32 )
      {
        LOBYTE(v8) = v32 != v31;
        (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v32 + 32LL))(v32, v8);
        v32 = 0LL;
        v14 = 0LL;
      }
      v10 = v30;
    }
    else
    {
      *((_QWORD *)v7 + 7) = v9;
      v32 = 0LL;
      v14 = 0LL;
    }
    if ( v14 )
    {
      LOBYTE(v8) = v14 != v31;
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v14 + 32LL))(v14, v8);
      v10 = v30;
    }
  }
  if ( v10 )
  {
    v15 = &v28;
    LOBYTE(v15) = v10 != &v28;
    ((void (__fastcall *)(void ***, void ***))(*v10)[4])(v10, v15);
  }
  *(_QWORD *)&v27 = a3;
  *((_QWORD *)&v27 + 1) = a4;
  v16 = (char *)this + 72;
  v28 = &std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v29 = v27;
  v30 = &v28;
  v32 = 0LL;
  v18 = (_BYTE *)std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Copy(
                   &v28,
                   v31);
  v32 = v18;
  v19 = v30;
  if ( v30 )
  {
    v20 = &v28;
    LOBYTE(v20) = v30 != &v28;
    ((void (__fastcall *)(void ***, void ***, _BYTE *))(*v30)[4])(v30, v20, v18);
    v19 = 0LL;
    v30 = 0LL;
    v18 = v32;
  }
  v21 = (char *)*((_QWORD *)this + 16);
  if ( v21 )
  {
    v19 = (void ***)*((_QWORD *)this + 16);
    if ( v21 == v16 )
    {
      v19 = (void ***)(*(__int64 (__fastcall **)(void ***, void ***, _BYTE *))(*(_QWORD *)v21 + 8LL))(v19, &v28, v18);
      v30 = v19;
      v22 = (char *)*((_QWORD *)this + 16);
      if ( !v22 )
      {
        v18 = v32;
        goto LABEL_29;
      }
      LOBYTE(v17) = v22 != v16;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v22 + 32LL))(*((_QWORD *)this + 16), v17);
      v19 = v30;
      v18 = v32;
    }
    else
    {
      v30 = (void ***)*((_QWORD *)this + 16);
    }
    *((_QWORD *)this + 16) = 0LL;
  }
LABEL_29:
  if ( v18 )
  {
    if ( v18 == v31 )
    {
      *((_QWORD *)this + 16) = (*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v18 + 8LL))(
                                 v18,
                                 (char *)this + 72);
      v23 = v32;
      if ( v32 )
      {
        LOBYTE(v17) = v32 != v31;
        (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v32 + 32LL))(v32, v17);
        v32 = 0LL;
        v23 = 0LL;
      }
      v19 = v30;
    }
    else
    {
      *((_QWORD *)this + 16) = v18;
      v32 = 0LL;
      v23 = 0LL;
    }
    if ( v23 )
    {
      LOBYTE(v17) = v23 != v31;
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v23 + 32LL))(v23, v17);
      v19 = v30;
    }
  }
  if ( v19 )
  {
    v24 = &v28;
    LOBYTE(v24) = v19 != &v28;
    ((void (__fastcall *)(void ***, void ***))(*v19)[4])(v19, v24);
  }
  return this;
}
