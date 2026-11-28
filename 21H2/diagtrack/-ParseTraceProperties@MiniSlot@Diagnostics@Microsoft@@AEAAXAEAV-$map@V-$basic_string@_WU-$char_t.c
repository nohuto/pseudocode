/*
 * XREFs of ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800C72E4
 * Callers:
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180226150 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x1800065CC (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180027540 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180029A70 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C5E70 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800C8328 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800C87D0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800C87D0.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MiniSlot::ParseTraceProperties(__int64 a1, _QWORD *a2)
{
  wchar_t *v3; // rsi
  wchar_t *v4; // r15
  _QWORD *i; // rdi
  size_t v6; // rax
  unsigned __int64 v7; // r8
  size_t v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  const wchar_t *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rbx
  char **v15; // rcx
  int v16; // r14d
  __int64 v17; // r8
  int v18; // eax
  int v19; // r14d
  char **v20; // rcx
  int v21; // r14d
  __int64 v22; // r8
  int v23; // eax
  int v24; // r14d
  char **v25; // rcx
  int v26; // r14d
  __int64 v27; // r8
  int v28; // eax
  int v29; // r14d
  char **v30; // rcx
  int v31; // r14d
  __int64 v32; // r8
  int v33; // eax
  int v34; // r14d
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  wchar_t *v38; // rax
  const wchar_t *v39; // rax
  __int128 v40; // [rsp+30h] [rbp-39h] BYREF
  const wchar_t *v41; // [rsp+40h] [rbp-29h] BYREF
  __int64 v42; // [rsp+48h] [rbp-21h] BYREF
  char *v43[2]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v44; // [rsp+60h] [rbp-9h]
  unsigned __int64 v45; // [rsp+68h] [rbp-1h]
  char *v46[4]; // [rsp+70h] [rbp+7h] BYREF

  v3 = *(wchar_t **)(a1 + 1160);
  v4 = *(wchar_t **)(a1 + 1168);
  if ( v3 != v4 )
  {
    for ( i = v3 + 16; *((_BYTE *)i + 32); i += 9 )
    {
LABEL_58:
      v3 += 36;
      if ( v3 == v4 )
        return;
    }
    v6 = std::wstring::find(i, L".", 0LL);
    v8 = v6;
    if ( v6 == -1LL )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 576LL) )
      {
        v12 = v3;
        if ( *(i - 1) >= 8uLL )
          v12 = *(const wchar_t **)v3;
        v41 = v12;
        v13 = i;
        if ( i[3] >= 8uLL )
          v13 = (_QWORD *)*i;
        *(_QWORD *)&v40 = v13;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          v9,
          byte_18033EBE7,
          v10,
          v11,
          (const wchar_t **)&v40,
          &v41);
      }
      goto LABEL_58;
    }
    std::wstring::substr(i, (char *)v46, v7, v6);
    Microsoft::Diagnostics::Utils::String::ToLowercase((char *)v46);
    std::wstring::substr(i, (char *)v43, v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
      a2,
      &v42,
      v46);
    v14 = v42;
    if ( v42 != *a2 )
    {
      v40 = *(_OWORD *)&off_1802DD778;
      v15 = v43;
      if ( v45 >= 8 )
        v15 = (char **)v43[0];
      v16 = v44;
      v17 = v44;
      if ( v44 > 0xE )
        v17 = 14LL;
      v18 = _o__wcsnicmp(v15, L"EncodedProfile", v17);
      if ( v18 )
        v19 = v18;
      else
        v19 = v16 - DWORD2(v40);
      if ( v19 )
      {
        v40 = *(_OWORD *)&off_1802DD768;
        v20 = v43;
        if ( v45 >= 8 )
          v20 = (char **)v43[0];
        v21 = v44;
        v22 = v44;
        if ( v44 > 0x13 )
          v22 = 19LL;
        v23 = _o__wcsnicmp(v20, L"MaxDurationFiletime", v22);
        if ( v23 )
          v24 = v23;
        else
          v24 = v21 - DWORD2(v40);
        if ( v24 )
        {
          v40 = *(_OWORD *)&off_1802DD758;
          v25 = v43;
          if ( v45 >= 8 )
            v25 = (char **)v43[0];
          v26 = v44;
          v27 = v44;
          if ( v44 > 0xB )
            v27 = 11LL;
          v28 = _o__wcsnicmp(v25, L"IsExclusive", v27);
          if ( v28 )
            v29 = v28;
          else
            v29 = v26 - DWORD2(v40);
          if ( v29 )
          {
            v40 = *(_OWORD *)&off_1802DD788;
            v30 = v43;
            if ( v45 >= 8 )
              v30 = (char **)v43[0];
            v31 = v44;
            v32 = v44;
            if ( v44 > 0xC )
              v32 = 12LL;
            v33 = _o__wcsnicmp(v30, L"IsAutoLogger", v32);
            if ( v33 )
              v34 = v33;
            else
              v34 = v31 - DWORD2(v40);
            if ( v34 )
            {
              if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 576LL) )
              {
                v38 = v3;
                if ( *(i - 1) >= 8uLL )
                  v38 = *(wchar_t **)v3;
                *(_QWORD *)&v40 = v38;
                v39 = (const wchar_t *)i;
                if ( i[3] >= 8uLL )
                  v39 = (const wchar_t *)*i;
                v41 = v39;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
                  v35,
                  byte_18033EB85,
                  v36,
                  v37,
                  &v41,
                  (const wchar_t **)&v40);
              }
              goto LABEL_57;
            }
            *(_BYTE *)(v14 + 113) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v3) != 0;
          }
          else
          {
            *(_BYTE *)(v14 + 112) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v3) != 0;
          }
        }
        else
        {
          *(_QWORD *)(v14 + 104) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v3);
        }
      }
      else
      {
        std::wstring::operator=((char *)(v14 + 72), (char *)v3);
      }
      *((_BYTE *)i + 32) = 1;
    }
LABEL_57:
    std::wstring::_Tidy_deallocate(v43);
    std::wstring::_Tidy_deallocate(v46);
    goto LABEL_58;
  }
}
