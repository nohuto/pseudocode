/*
 * XREFs of ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180226150
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x18006750C (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800A0F54 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A0F54.c)
 *     ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800C72E4 (-ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800C7BCC (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18011FC30 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18013A274 (-ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x180195EAC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@0AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180225080 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180225774 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMin.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180226044 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18022607C (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MiniSlot::OnFinalizeScenarioParsing(char ***this)
{
  int IsMiniContentPermitted; // edi
  int IsMiniPermitted; // esi
  char v4; // r14
  _QWORD *v5; // rax
  __int64 v6; // [rsp+58h] [rbp-B0h]
  char v7; // [rsp+78h] [rbp-90h] BYREF
  bool v8; // [rsp+79h] [rbp-8Fh] BYREF
  char v9; // [rsp+7Ah] [rbp-8Eh] BYREF
  char v10; // [rsp+7Bh] [rbp-8Dh] BYREF
  int v11[4]; // [rsp+88h] [rbp-80h] BYREF
  int v12[4]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v13; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v14[32]; // [rsp+B8h] [rbp-50h] BYREF
  char *v15; // [rsp+D8h] [rbp-30h]
  __int64 v16; // [rsp+E0h] [rbp-28h]
  bool *v17; // [rsp+E8h] [rbp-20h]
  __int64 v18; // [rsp+F0h] [rbp-18h]
  char *v19; // [rsp+F8h] [rbp-10h]
  __int64 v20; // [rsp+100h] [rbp-8h]
  bool *v21; // [rsp+108h] [rbp+0h]
  __int64 v22; // [rsp+110h] [rbp+8h]

  IsMiniContentPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted((Microsoft::Diagnostics::MiniSlot *)this);
  v7 = 0;
  *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802E9DD0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    HKEY_LOCAL_MACHINE,
    (__int128 *)v11,
    (__int128 *)v12,
    (bool *)&v7);
  IsMiniPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniPermitted((Microsoft::Diagnostics::MiniSlot *)this);
  v8 = 0;
  *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802E9DD0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, (__int128 *)v11, (__int128 *)v12, &v8);
  v4 = v7;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 72LL) )
  {
    v7 = v4;
    v9 = IsMiniContentPermitted;
    v10 = IsMiniPermitted;
    v21 = (bool *)&v7;
    v22 = 1LL;
    v19 = &v9;
    v20 = 1LL;
    v17 = &v8;
    v18 = 1LL;
    v15 = &v10;
    v16 = 1LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_18033EC44,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  }
  *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802E9DD0;
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    (__m128i *)v11,
    (__m128i *)v12,
    IsMiniPermitted,
    0);
  *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802E9DD0;
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    (__m128i *)v11,
    (__m128i *)v12,
    IsMiniContentPermitted,
    0);
  if ( v4 != (_BYTE)IsMiniContentPermitted )
  {
    if ( (_BYTE)IsMiniContentPermitted )
    {
      *(_QWORD *)v11 = L"tracing";
      *(_QWORD *)&v11[2] = 7LL;
      *(_QWORD *)v12 = L"utc";
      *(_QWORD *)&v12[2] = 3LL;
      v13 = 0LL;
      Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        (__int64)qword_180394D08,
        (__int64)v12,
        (__int64)v11,
        1u,
        2,
        0,
        0,
        0,
        0,
        (__int128 *)v13.m128i_i8,
        v6);
    }
    else
    {
      *(_QWORD *)v12 = L"tracing";
      *(_QWORD *)&v12[2] = 7LL;
      *(_QWORD *)v11 = L"utc";
      *(_QWORD *)&v11[2] = 3LL;
      v13 = *(__m128i *)v12;
      *(_OWORD *)v12 = *(_OWORD *)v11;
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        (__int64)qword_180394D08,
        (__m128i *)v12,
        &v13,
        0,
        0xAu);
    }
  }
  if ( (_BYTE)IsMiniPermitted )
  {
    *(_OWORD *)v11 = 0LL;
    v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x78uLL);
    *v5 = v5;
    v5[1] = v5;
    v5[2] = v5;
    *((_WORD *)v5 + 12) = 257;
    *(_QWORD *)v11 = v5;
    Microsoft::Diagnostics::MiniSlot::ParseDefinitions((__int64)this, v11);
    Microsoft::Diagnostics::MiniSlot::ParseTraceProperties((__int64)this, v11);
    Microsoft::Diagnostics::MiniSlot::ParseClusterProperties((__int64)this, v11);
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>((char **)v11);
  }
  std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(this[145], this[146]);
  this[146] = this[145];
}
