/*
 * XREFs of ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180033940
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180031C70 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18005A9D0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x180094884 (-GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800A72A0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800F6500 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800F7BE4 (-GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ??$_Insert_nohint@AEB_KU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@_NAEB_KU_Not_a_node_tag@1@@Z @ 0x18011F228 (--$_Insert_nohint@AEB_KU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$alloc.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012A09C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012ACCC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x18016A280 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016A2FC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$07@6@@Z @ 0x18019A20C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$07@std@@3@Z @ 0x18019ACB0 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ @ 0x18019B3AC (-clear@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ.c)
 *     ?count@?$bitset@$07@std@@QEBA_KXZ @ 0x18019B3EC (-count@-$bitset@$07@std@@QEBA_KXZ.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D9100 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
        Microsoft::Diagnostics::EventBlockCache *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // r13
  unsigned __int64 Signature; // r8
  unsigned __int64 v6; // rcx
  __int64 v7; // r10
  _QWORD *v8; // r9
  _QWORD *v9; // rax
  unsigned __int64 v10; // r11
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  const struct _GUID *v14; // rax
  __int16 v15; // ax
  char v16; // al
  _DWORD *v17; // rax
  bool v18; // cl
  __int64 (__fastcall *v19)(const struct Microsoft::Diagnostics::ITriggerInst *); // rax
  const struct _GUID *v20; // rax
  _DWORD *v21; // rcx
  _DWORD *v22; // r9
  const struct _GUID *v24; // rax
  int EventHash; // r15d
  bool v26; // bl
  int v27; // esi
  char v28; // r12
  _QWORD *v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // ebx
  __int64 v32; // rax
  char v33; // r11
  char *v34; // rdx
  ULONGLONG TickCount64; // r12
  int v36; // eax
  __int64 v37; // r8
  int v38; // eax
  int v39; // eax
  unsigned int UserDataCount; // [rsp+20h] [rbp-E0h]
  int UserDataCounta; // [rsp+20h] [rbp-E0h]
  char v42; // [rsp+40h] [rbp-C0h]
  unsigned int v43; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int64 v44; // [rsp+48h] [rbp-B8h]
  int v45; // [rsp+50h] [rbp-B0h]
  unsigned int v46; // [rsp+54h] [rbp-ACh]
  _BYTE v47[4]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v48[4]; // [rsp+5Ch] [rbp-A4h] BYREF
  char v49; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v50[4]; // [rsp+64h] [rbp-9Ch] BYREF
  char v51; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v52; // [rsp+70h] [rbp-90h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  __int128 v55; // [rsp+90h] [rbp-70h]
  _QWORD v56[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v57; // [rsp+B8h] [rbp-48h]
  __int128 v58; // [rsp+C0h] [rbp-40h]
  __int128 v59; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v60[16]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v61[2]; // [rsp+F0h] [rbp-10h] BYREF
  char *v62[2]; // [rsp+100h] [rbp+0h] BYREF
  __m128i si128; // [rsp+110h] [rbp+10h]
  _QWORD v64[74]; // [rsp+120h] [rbp+20h] BYREF
  char v65; // [rsp+371h] [rbp+271h]
  void **v66; // [rsp+378h] [rbp+278h]
  void *UserData; // [rsp+550h] [rbp+450h] BYREF
  int v68; // [rsp+558h] [rbp+458h]
  int v69; // [rsp+55Ch] [rbp+45Ch]
  void *v70; // [rsp+560h] [rbp+460h]
  int v71; // [rsp+568h] [rbp+468h]
  int v72; // [rsp+56Ch] [rbp+46Ch]
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+4B8h]

  if ( !(_BYTE)word_180392E62 )
  {
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)0x15,
      UserDataCount);
    JUMPOUT(0x180034161LL);
  }
  v61[0] = a2;
  v61[1] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v62[0]) = 0;
  v4 = Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(a2);
  v53 = v4;
  if ( *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 64LL))(a2) == *(_OWORD *)&s_3ptelGroupId )
  {
    Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature((Microsoft::Diagnostics::EventSignatureBuilder *)v61);
    v44 = Signature;
    v6 = 16
       * ((0x100000001B3LL
         * (HIBYTE(Signature) ^ (0x100000001B3LL
                               * (BYTE6(Signature) ^ (0x100000001B3LL
                                                    * (BYTE5(Signature) ^ (0x100000001B3LL
                                                                         * (BYTE4(Signature) ^ (0x100000001B3LL
                                                                                              * (BYTE3(Signature) ^ (0x100000001B3LL * (BYTE2(Signature) ^ (0x100000001B3LL * (BYTE1(Signature) ^ (0x100000001B3LL * ((unsigned __int8)Signature ^ 0xCBF29CE484222325uLL)))))))))))))))) & *((_QWORD *)this + 57));
    v7 = *((_QWORD *)this + 54);
    v8 = *(_QWORD **)(v7 + v6);
    v9 = v8;
    v10 = v6 + 8;
    v11 = (_QWORD *)*((_QWORD *)this + 52);
    while ( 1 )
    {
      v12 = v8 == v11 ? (_QWORD *)*((_QWORD *)this + 52) : **(_QWORD ***)(v10 + v7);
      if ( v9 == v12 )
        break;
      if ( v9[2] == Signature )
        goto LABEL_11;
      v9 = (_QWORD *)*v9;
    }
    v9 = (_QWORD *)*((_QWORD *)this + 52);
LABEL_11:
    if ( v9 == v11 )
    {
      Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v4, v61, 64, 0);
LABEL_13:
      std::wstring::_Tidy_deallocate(v62);
      return 0;
    }
    goto LABEL_42;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v14 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 64LL))(a2);
    if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v14) )
    {
      v15 = *((_WORD *)a2 + 132);
      if ( v15 != 1 && *((_WORD *)a2 + 133) != v15 )
        goto LABEL_19;
    }
    else
    {
      v17 = (_DWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 64LL))(a2);
      if ( *v17 != 1479939593
        || v17[1] != *(_DWORD *)&s_windowsExtendedDiagnosticDataGroupId.Data2
        || v17[2] != *(_DWORD *)s_windowsExtendedDiagnosticDataGroupId.Data4
        || v17[3] != *(_DWORD *)&s_windowsExtendedDiagnosticDataGroupId.Data4[4] )
      {
        if ( *((_WORD *)a2 + 132) == 1 && *((_WORD *)a2 + 134) == 1 )
        {
          v16 = 1;
          goto LABEL_30;
        }
LABEL_29:
        v16 = 0;
LABEL_30:
        if ( v16 )
        {
          Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v4, v61, 128, 0);
          goto LABEL_13;
        }
        goto LABEL_32;
      }
      if ( !*((_WORD *)a2 + 132) )
        goto LABEL_19;
    }
    if ( *((_WORD *)a2 + 134) != 1 )
    {
LABEL_19:
      v16 = 1;
      goto LABEL_30;
    }
    goto LABEL_29;
  }
LABEL_32:
  if ( !*((_DWORD *)this + 2) )
    goto LABEL_42;
  v18 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) != 0;
  v19 = *(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 64LL);
  if ( !v18 )
  {
    v24 = (const struct _GUID *)v19(a2);
    if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v24) )
      goto LABEL_44;
LABEL_42:
    std::wstring::_Tidy_deallocate(v62);
    return 1;
  }
  v20 = (const struct _GUID *)v19(a2);
  if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v20)
    && (*v21 != 1479939593
     || v22[1] != *(_DWORD *)&s_windowsExtendedDiagnosticDataGroupId.Data2
     || v22[2] != *(_DWORD *)s_windowsExtendedDiagnosticDataGroupId.Data4
     || v22[3] != *(_DWORD *)&s_windowsExtendedDiagnosticDataGroupId.Data4[4]) )
  {
    goto LABEL_42;
  }
LABEL_44:
  EventHash = Microsoft::Diagnostics::EventBlockCache::GetEventHash(a2);
  v26 = (*((_BYTE *)a2 + 592) & 0x40) != 0;
  v43 = 0;
  v27 = 0;
  v45 = 0;
  if ( *((_QWORD *)this + 5) )
  {
    v28 = 0;
    v42 = 0;
  }
  else
  {
    v28 = 1;
    v42 = 1;
    if ( *(_DWORD *)&CallbackContext > 3u && (qword_18038A278 & 1) != 0 && (qword_18038A280 & 1) == qword_18038A280 )
    {
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 3;
      EventDescriptor.Keyword = 1LL;
      UserData = off_18038A270;
      v68 = *(unsigned __int16 *)off_18038A270;
      v69 = 2;
      v70 = &unk_180332B4F;
      v71 = 35;
      v72 = 1;
      v46 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    if ( !*((_BYTE *)this + 640) )
    {
      *((_BYTE *)this + 640) = 1;
      *(_QWORD *)&v55 = L"EventBlockCache_AllowListEmpty";
      *((_QWORD *)&v55 + 1) = 30LL;
      v58 = v55;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v64,
        0,
        0,
        0,
        0);
      v64[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
      v66 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
      v65 |= 0x10u;
      v59 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v47, &v59);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v64);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v64);
    }
    v27 = v45;
  }
  v29 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2)
                 + 16);
  v30 = v29[2];
  if ( v29[3] >= 8uLL )
    v29 = (_QWORD *)*v29;
  v56[0] = v29;
  v56[1] = v30;
  Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(
    (_DWORD)this,
    EventHash,
    (unsigned int)v61,
    v26,
    v4,
    (__int64)v56,
    (__int64)&v43);
  v31 = v43;
  if ( (v43 & 0x20) != 0 )
  {
    v31 = v43 & 0xFFFFFFDF;
    v43 &= ~0x20u;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
  v32 = std::bitset<8>::count(&v43);
  if ( !v33 )
  {
    if ( v32 != 1
      || (v31 & 4) == 0 && (v31 & 0x20) == 0
      || (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v50, 0LL) & 8) == 0 )
    {
      goto LABEL_82;
    }
    if ( (v31 & 4) != 0 )
    {
      v31 &= ~4u;
      v27 |= 4u;
    }
    else
    {
      if ( (v31 & 0x20) == 0 )
        goto LABEL_82;
      v31 &= ~0x20u;
      v27 |= 0x20u;
    }
    v43 = v31;
LABEL_82:
    if ( std::bitset<8>::count(&v43) != 2 || (v31 & 4) == 0 || (v31 & 0x20) == 0 )
      goto LABEL_88;
    v34 = &v51;
    goto LABEL_86;
  }
  if ( v32 != 1
    || (v31 & 4) == 0 && (v31 & 0x20) == 0
    || !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2)
    || (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v48, 0LL) & 8) == 0 )
  {
    goto LABEL_68;
  }
  if ( (v31 & 4) != 0 )
  {
    v31 &= ~4u;
    v27 |= 4u;
  }
  else
  {
    if ( (v31 & 0x20) == 0 )
      goto LABEL_68;
    v31 &= ~0x20u;
    v27 |= 0x20u;
  }
  v43 = v31;
LABEL_68:
  if ( std::bitset<8>::count(&v43) != 2
    || (v31 & 4) == 0
    || (v31 & 0x20) == 0
    || !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2) )
  {
    goto LABEL_88;
  }
  v34 = &v49;
LABEL_86:
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v34, 0LL) & 8) != 0 )
  {
    v31 &= 0xFFFFFFDB;
    v27 |= 0x24u;
  }
LABEL_88:
  if ( (v31 || v27) && !v28 && ((*((_DWORD *)this + 2) - 1) & 0xFFFFFFFD) == 0 )
  {
    v52 = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature((Microsoft::Diagnostics::EventSignatureBuilder *)v61);
    TickCount64 = GetTickCount64();
    v56[2] = (char *)this + 536;
    v57 = 0;
    v36 = _Mtx_lock((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
    if ( v36 )
    {
      std::_Throw_C_error(v36);
      __debugbreak();
    }
    v57 = 1;
    if ( TickCount64 > *((_QWORD *)this + 79) + 86400000LL )
    {
      std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::clear((char *)this + 616);
      *((_QWORD *)this + 79) = TickCount64;
    }
    if ( *((_QWORD *)this + 78) < 0x186A0uLL )
    {
      LOBYTE(UserDataCounta) = v42;
      std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_nohint<unsigned __int64 const &,std::_Not_a_node_tag>(
        (char *)this + 616,
        v60,
        v37,
        &v52,
        UserDataCounta);
      v39 = _Mtx_unlock((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
      if ( v39 )
        std::_Throw_C_error(v39);
      if ( v60[8] )
        Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v53, v61, v31, v27);
    }
    else
    {
      v38 = _Mtx_unlock((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
      if ( v38 )
        std::_Throw_C_error(v38);
    }
  }
  if ( *((_DWORD *)this + 2) == 1 || v42 && *((_BYTE *)this + 641) )
    goto LABEL_42;
  std::wstring::_Tidy_deallocate(v62);
  return v31 == 0;
}
