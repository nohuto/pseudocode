/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W0@Z @ 0x18020D888
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x18000A250 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     ?_Move@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAPEAV?$_Func_base@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@2@PEAX@Z @ 0x18020FF90 (-_Move@-$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@Se.c)
 *     ?_Move@?$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@345@@std@@EEAAPEAV?$_Func_base@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@2@PEAX@Z @ 0x180210170 (-_Move@-$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@S.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *this,
        const wchar_t *a2,
        const wchar_t *a3)
{
  char *v5; // rbx
  __int64 v6; // rdx
  _BYTE *v7; // r8
  void ***v8; // rcx
  void ***v9; // rdx
  char *v10; // r9
  char *v11; // r8
  _BYTE *v12; // r8
  void ***v13; // rdx
  char *v14; // rbx
  __int64 v15; // rdx
  _BYTE *v16; // r8
  void ***v17; // rcx
  void ***v18; // rdx
  char *v19; // r9
  char *v20; // r8
  _BYTE *v21; // r8
  void ***v22; // rdx
  void **v24; // [rsp+20h] [rbp-49h] BYREF
  const wchar_t *v25; // [rsp+28h] [rbp-41h]
  void ***v26; // [rsp+58h] [rbp-11h]
  _BYTE v27[56]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE *v28; // [rsp+98h] [rbp+2Fh]

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v5 = (char *)this + 8;
  v24 = &std::_Func_impl_no_alloc<_lambda_5077102d9d572d7b1738bc9351b7d376_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v25 = a3;
  v26 = &v24;
  v28 = 0LL;
  v7 = (_BYTE *)std::_Func_impl_no_alloc<_lambda_5077102d9d572d7b1738bc9351b7d376_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Move(
                  &v24,
                  v27);
  v28 = v7;
  v8 = v26;
  if ( v26 )
  {
    v9 = &v24;
    LOBYTE(v9) = v26 != &v24;
    ((void (__fastcall *)(void ***, void ***, _BYTE *))(*v26)[4])(v26, v9, v7);
    v8 = 0LL;
    v26 = 0LL;
    v7 = v28;
  }
  v10 = (char *)*((_QWORD *)v5 + 7);
  if ( v10 )
  {
    v8 = (void ***)*((_QWORD *)v5 + 7);
    if ( v10 == v5 )
    {
      v8 = (void ***)(*(__int64 (__fastcall **)(void ***, void ***, _BYTE *))(*(_QWORD *)v10 + 8LL))(v8, &v24, v7);
      v26 = v8;
      v11 = (char *)*((_QWORD *)v5 + 7);
      if ( !v11 )
      {
        v7 = v28;
        goto LABEL_10;
      }
      LOBYTE(v6) = v11 != v5;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v11 + 32LL))(*((_QWORD *)v5 + 7), v6);
      v8 = v26;
      v7 = v28;
    }
    else
    {
      v26 = (void ***)*((_QWORD *)v5 + 7);
    }
    *((_QWORD *)v5 + 7) = 0LL;
  }
LABEL_10:
  if ( v7 )
  {
    if ( v7 == v27 )
    {
      *((_QWORD *)v5 + 7) = (*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v7 + 8LL))(v7, v5);
      v12 = v28;
      if ( v28 )
      {
        LOBYTE(v6) = v28 != v27;
        (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v28 + 32LL))(v28, v6);
        v28 = 0LL;
        v12 = 0LL;
      }
      v8 = v26;
    }
    else
    {
      *((_QWORD *)v5 + 7) = v7;
      v28 = 0LL;
      v12 = 0LL;
    }
    if ( v12 )
    {
      LOBYTE(v6) = v12 != v27;
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v6);
      v8 = v26;
    }
  }
  if ( v8 )
  {
    v13 = &v24;
    LOBYTE(v13) = v8 != &v24;
    ((void (__fastcall *)(void ***, void ***))(*v8)[4])(v8, v13);
  }
  v14 = (char *)this + 72;
  v24 = &std::_Func_impl_no_alloc<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v25 = a3;
  v26 = &v24;
  v28 = 0LL;
  v16 = (_BYTE *)std::_Func_impl_no_alloc<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Move(
                   &v24,
                   v27);
  v28 = v16;
  v17 = v26;
  if ( v26 )
  {
    v18 = &v24;
    LOBYTE(v18) = v26 != &v24;
    ((void (__fastcall *)(void ***, void ***, _BYTE *))(*v26)[4])(v26, v18, v16);
    v17 = 0LL;
    v26 = 0LL;
    v16 = v28;
  }
  v19 = (char *)*((_QWORD *)this + 16);
  if ( v19 )
  {
    v17 = (void ***)*((_QWORD *)this + 16);
    if ( v19 == v14 )
    {
      v17 = (void ***)(*(__int64 (__fastcall **)(void ***, void ***, _BYTE *))(*(_QWORD *)v19 + 8LL))(v17, &v24, v16);
      v26 = v17;
      v20 = (char *)*((_QWORD *)this + 16);
      if ( !v20 )
      {
        v16 = v28;
        goto LABEL_29;
      }
      LOBYTE(v15) = v20 != v14;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v20 + 32LL))(*((_QWORD *)this + 16), v15);
      v17 = v26;
      v16 = v28;
    }
    else
    {
      v26 = (void ***)*((_QWORD *)this + 16);
    }
    *((_QWORD *)this + 16) = 0LL;
  }
LABEL_29:
  if ( v16 )
  {
    if ( v16 == v27 )
    {
      *((_QWORD *)this + 16) = (*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v16 + 8LL))(
                                 v16,
                                 (char *)this + 72);
      v21 = v28;
      if ( v28 )
      {
        LOBYTE(v15) = v28 != v27;
        (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v28 + 32LL))(v28, v15);
        v28 = 0LL;
        v21 = 0LL;
      }
      v17 = v26;
    }
    else
    {
      *((_QWORD *)this + 16) = v16;
      v28 = 0LL;
      v21 = 0LL;
    }
    if ( v21 )
    {
      LOBYTE(v15) = v21 != v27;
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v21 + 32LL))(v21, v15);
      v17 = v26;
    }
  }
  if ( v17 )
  {
    v22 = &v24;
    LOBYTE(v22) = v17 != &v24;
    ((void (__fastcall *)(void ***, void ***))(*v17)[4])(v17, v22);
  }
  return this;
}
