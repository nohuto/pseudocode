/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E94EC
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AD440 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180255C90 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0C00 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A10C0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800D1F98 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800D23DC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800D23DC.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800E81A0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E9CAC (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E9F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(Microsoft::Diagnostics::HeartBeat *this)
{
  char **v2; // rax
  int v3; // eax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  HKEY hKey[2]; // [rsp+30h] [rbp-19h] BYREF
  int v11[4]; // [rsp+40h] [rbp-9h] BYREF
  int v12[4]; // [rsp+50h] [rbp+7h] BYREF
  int v13[4]; // [rsp+60h] [rbp+17h] BYREF
  char *v14[4]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(this, v14);
  hKey[0] = 0LL;
  v2 = v14;
  if ( v14[3] >= (char *)8 )
    v2 = (char **)v14[0];
  *(_QWORD *)v12 = v2;
  *(char **)&v12[2] = v14[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v12,
              hKey,
              0LL,
              0xF003Fu,
              0) < 0 )
  {
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18033FD5D);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
    goto LABEL_29;
  }
  *(_OWORD *)v12 = *(_OWORD *)&off_1802DBF10;
  Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], (__int128 *)v12, *((_QWORD *)this + 18));
  *(_OWORD *)v12 = *(_OWORD *)&off_1802DBF00;
  Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 34));
  v3 = *((_DWORD *)this + 12);
  if ( (v3 & 1) != 0 )
  {
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DC120;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 40));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DC140;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 41));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DC160;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], (__int128 *)v12, *((_QWORD *)this + 23));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DC130;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 42));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DC150;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 43));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DC100;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 44));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DC110;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 45));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DC0F0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 76));
    v3 = *((_DWORD *)this + 12);
  }
  if ( (v3 & 2) != 0 )
  {
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DBF20;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 59));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DBF40;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], (__int128 *)v12, *((_QWORD *)this + 30));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DBF30;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 49));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DBF50;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 51));
    v4 = (_QWORD *)((char *)this + 344);
    v5 = *((_QWORD *)this + 45);
    if ( *((_QWORD *)this + 46) >= 8uLL )
      v4 = (_QWORD *)*v4;
    *(_QWORD *)v12 = v4;
    *(_QWORD *)&v12[2] = v5;
    if ( hKey[0] )
    {
      *(_OWORD *)v13 = *(_OWORD *)v12;
      *(_OWORD *)v11 = *(_OWORD *)&off_1802DBF80;
      *(_QWORD *)v12 = word_1802F2BE8;
      *(_QWORD *)&v12[2] = 0LL;
      v8 = Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], (__int64)v12, (__m128i *)v11, (__int64)v13, 0);
      if ( v8 >= 0 )
      {
LABEL_18:
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DBFF0;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 56));
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DC010;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 57));
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DBF60;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 48));
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DBFB0;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 54));
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DBFD0;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 55));
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DC000;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 50));
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DBF70;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 58));
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DBFE0;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 52));
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DBF90;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 53));
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DBFC0;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 62));
        *(_OWORD *)v11 = *(_OWORD *)&off_1802DBFA0;
        Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
          v9,
          (__m128i *)v11,
          (__int64)this + 376);
        v3 = *((_DWORD *)this + 12);
        goto LABEL_19;
      }
      v6 = (unsigned int)v8;
      v7 = 185LL;
    }
    else
    {
      v6 = 2147942487LL;
      v7 = 182LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v6);
    goto LABEL_18;
  }
LABEL_19:
  if ( (v3 & 4) != 0 )
  {
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EBA20;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 38));
    v3 = *((_DWORD *)this + 12);
  }
  if ( (v3 & 8) != 0 )
  {
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC0A0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 64));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC060;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 67));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC0C0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 65));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC090;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 66));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC0B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 68));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC070;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 69));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC050;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], (__int128 *)v11, *((_QWORD *)this + 37));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC030;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 70));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC020;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 71));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC080;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 72));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DC040;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 77));
    v3 = *((_DWORD *)this + 12);
  }
  if ( (v3 & 0x20) != 0 )
  {
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EBA10;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 80));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EBA00;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 78));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EB9D0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 79));
    v3 = *((_DWORD *)this + 12);
  }
  if ( (v3 & 0x40) != 0 )
  {
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EB9C0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 81));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EB9F0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 84));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EB9E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 82));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EB9B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 83));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EBA00;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 78));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802EB9D0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v11, *((_DWORD *)this + 79));
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_29:
  std::wstring::_Tidy_deallocate(v14);
}
