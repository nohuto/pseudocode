/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18022A080
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022BFCC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x180238B18 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18001C31C (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18001D314 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F3C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029D98 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x18002A284 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18002E498 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800CA8E0 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x1800CAA90 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1800DBEA4 (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@XZ @ 0x1800DCEB8 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@YA-.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F6AC (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180169A2C (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2,
        __int128 *a3)
{
  unsigned int ResolvedUserSessionId; // r12d
  char v7; // r14
  _QWORD *XboxUsersForSession; // rbx
  __int16 v9; // bx
  __int64 *v10; // rax
  std::_Ref_count_base *v11; // rcx
  unsigned int *v12; // rdi
  unsigned int v13; // ebx
  __int64 *MsaIdentityProperty; // rax
  __int128 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 *v18; // rax
  std::_Ref_count_base *v19; // rcx
  unsigned __int16 v20; // ax
  _QWORD *v21; // rdx
  __int64 v22; // r8
  __int64 *IdentityProperty; // rax
  __int64 *v24; // rax
  unsigned int *v25; // rdi
  unsigned int v26; // ebx
  __int64 *v27; // rax
  __int128 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 *v31; // rax
  std::_Ref_count_base *v32; // rcx
  unsigned __int16 v33; // ax
  _QWORD *v34; // rdx
  __int64 v35; // r8
  __int64 *v36; // rax
  int v37; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+38h] [rbp-C8h]
  __int128 v39; // [rsp+40h] [rbp-C0h]
  __int128 v40; // [rsp+50h] [rbp-B0h]
  _QWORD v41[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+70h] [rbp-90h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h]
  __int128 v44; // [rsp+80h] [rbp-80h]
  __int128 v45; // [rsp+90h] [rbp-70h]
  _QWORD v46[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v47[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-40h] BYREF
  std::_Ref_count_base *v49; // [rsp+C8h] [rbp-38h]
  __int128 v50; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v51; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v52[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v53[2]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v54; // [rsp+110h] [rbp+10h] BYREF
  std::_Ref_count_base *v55[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v56[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v57; // [rsp+140h] [rbp+40h] BYREF
  std::_Ref_count_base *v58; // [rsp+148h] [rbp+48h]
  __int128 v59; // [rsp+150h] [rbp+50h] BYREF
  __int128 v60; // [rsp+160h] [rbp+60h] BYREF
  __int64 v61[2]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v62[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v63; // [rsp+190h] [rbp+90h] BYREF
  std::_Ref_count_base *v64[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  char *v65[4]; // [rsp+1B0h] [rbp+B0h] BYREF

  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  v7 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  XboxUsersForSession = Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                          (__int64)*(&xmmword_180394DD0 + 1),
                          v65,
                          ResolvedUserSessionId);
  if ( (_QWORD *)((char *)this + 504) != XboxUsersForSession )
  {
    std::vector<std::pair<std::wstring,long>>::_Tidy((char **)this + 63);
    *((_QWORD *)this + 63) = *XboxUsersForSession;
    *((_QWORD *)this + 64) = XboxUsersForSession[1];
    *((_QWORD *)this + 65) = XboxUsersForSession[2];
    *XboxUsersForSession = 0LL;
    XboxUsersForSession[1] = 0LL;
    XboxUsersForSession[2] = 0LL;
  }
  std::vector<std::pair<std::wstring,long>>::_Tidy(v65);
  if ( (unsigned __int8)(*((_BYTE *)this + 280) - 1) > 2u )
  {
    v9 = dword_180394E68;
    if ( v7 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      {
        if ( (v9 & 0x20) != 0 || !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(this) )
        {
          v12 = (unsigned int *)&unk_1802FEE68;
          do
          {
            v13 = *v12;
            if ( *v12 != 4 )
            {
              MsaIdentityProperty = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(
                                      (__int64)this,
                                      &v48,
                                      v13);
              std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
                (_QWORD *)this + 2 * v13 + 53,
                MsaIdentityProperty);
              if ( v49 )
                std::_Ref_count_base::_Decref(v49);
            }
            ++v12;
          }
          while ( v12 != (unsigned int *)&unk_1802FEE7C );
          if ( *((_BYTE *)a3 + 16) )
          {
            v50 = *a3;
            v15 = &v50;
          }
          else
          {
            v37 = *((_DWORD *)this + 144);
            v38 = *((_QWORD *)this + 71);
            v15 = (__int128 *)&v37;
          }
          v51 = *v15;
          Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
            *((_QWORD *)*(&xmmword_180394D70 + 1) + 8),
            v41,
            (__int64)&v51);
          v16 = v41[0];
          if ( v41[0] )
          {
            v17 = *(_QWORD *)(v41[0] + 16LL);
            if ( v17 )
            {
              if ( *(_QWORD *)(v41[0] + 24LL) >= 8uLL )
                v16 = *(_QWORD *)v41[0];
              *(_QWORD *)&v39 = v16;
              *((_QWORD *)&v39 + 1) = v17;
              *(_OWORD *)v53 = v39;
              v20 = *(_WORD *)((char *)this + 281);
              v21 = (_QWORD *)((char *)this + 296);
              v22 = *((_QWORD *)this + 39);
              if ( *((_QWORD *)this + 40) >= 8uLL )
                v21 = (_QWORD *)*v21;
              *(_QWORD *)&v40 = v21;
              *((_QWORD *)&v40 + 1) = v22;
              v54 = v40;
              IdentityProperty = Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                                   (char *)(xmmword_180394D30 + 480),
                                   v55,
                                   1LL,
                                   (const char *)&v54,
                                   v20,
                                   (__m128i *)v53);
              std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
                (_QWORD *)this + 66,
                IdentityProperty);
              v19 = v55[1];
            }
            else
            {
              v18 = std::make_shared<std::wstring const,>(v52);
              std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
                (_QWORD *)this + 66,
                v18);
              v19 = (std::_Ref_count_base *)v52[1];
            }
            if ( v19 )
              std::_Ref_count_base::_Decref(v19);
          }
          v11 = (std::_Ref_count_base *)v41[1];
          goto LABEL_52;
        }
        if ( (v9 & 0x1000) == 0 )
        {
          v10 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, v47, 3);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            (_QWORD *)this + 59,
            v10);
          v11 = (std::_Ref_count_base *)v47[1];
          goto LABEL_52;
        }
      }
      else
      {
        if ( (v9 & 0x20) != 0 || !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(this) )
        {
          v25 = (unsigned int *)&unk_1802FEE68;
          do
          {
            v26 = *v25;
            if ( *v25 != 4 )
            {
              v27 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, &v57, v26);
              std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
                (_QWORD *)this + 2 * v26 + 53,
                v27);
              if ( v58 )
                std::_Ref_count_base::_Decref(v58);
            }
            ++v25;
          }
          while ( v25 != (unsigned int *)&unk_1802FEE7C );
          if ( *((_BYTE *)a3 + 16) )
          {
            v59 = *a3;
            v28 = &v59;
          }
          else
          {
            v42 = *((_DWORD *)this + 144);
            v43 = *((_QWORD *)this + 71);
            v28 = (__int128 *)&v42;
          }
          v60 = *v28;
          Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
            *((_QWORD *)*(&xmmword_180394D70 + 1) + 8),
            v46,
            (__int64)&v60);
          v29 = v46[0];
          if ( v46[0] )
          {
            v30 = *(_QWORD *)(v46[0] + 16LL);
            if ( v30 )
            {
              if ( *(_QWORD *)(v46[0] + 24LL) >= 8uLL )
                v29 = *(_QWORD *)v46[0];
              *(_QWORD *)&v44 = v29;
              *((_QWORD *)&v44 + 1) = v30;
              *(_OWORD *)v62 = v44;
              v33 = *(_WORD *)((char *)this + 281);
              v34 = (_QWORD *)((char *)this + 296);
              v35 = *((_QWORD *)this + 39);
              if ( *((_QWORD *)this + 40) >= 8uLL )
                v34 = (_QWORD *)*v34;
              *(_QWORD *)&v45 = v34;
              *((_QWORD *)&v45 + 1) = v35;
              v63 = v45;
              v36 = Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                      (char *)(xmmword_180394D30 + 480),
                      v64,
                      1LL,
                      (const char *)&v63,
                      v33,
                      (__m128i *)v62);
              std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
                (_QWORD *)this + 66,
                v36);
              v32 = v64[1];
            }
            else
            {
              v31 = std::make_shared<std::wstring const,>(v61);
              std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
                (_QWORD *)this + 66,
                v31);
              v32 = (std::_Ref_count_base *)v61[1];
            }
            if ( v32 )
              std::_Ref_count_base::_Decref(v32);
          }
          v11 = (std::_Ref_count_base *)v46[1];
          goto LABEL_52;
        }
        if ( (v9 & 0x1000) == 0 )
        {
          v24 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, v56, 3);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            (_QWORD *)this + 59,
            v24);
          v11 = (std::_Ref_count_base *)v56[1];
LABEL_52:
          if ( v11 )
            std::_Ref_count_base::_Decref(v11);
        }
      }
    }
    if ( a2 )
      Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        this,
        (struct Microsoft::Diagnostics::XTokenIdentityProvider *)(xmmword_180394D30 + 600));
  }
}
