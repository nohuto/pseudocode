/*
 * XREFs of ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009E598
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18018CEB0 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EAFAC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180025430 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180055ACC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058270 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058AC4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F0A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x1800634F8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800634F8.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800924E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18009F9FC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18009F9FC.c)
 *     wil::scope_exit__lambda_00b7db65be57d0d613a0b745558d76e7___ @ 0x18009FE2C (wil--scope_exit__lambda_00b7db65be57d0d613a0b745558d76e7___.c)
 *     _lambda_1b983b274a5f65fd1993012f5ce19b4e_::_lambda_1b983b274a5f65fd1993012f5ce19b4e_ @ 0x18009FE5C (_lambda_1b983b274a5f65fd1993012f5ce19b4e_--_lambda_1b983b274a5f65fd1993012f5ce19b4e_.c)
 *     wil::details::lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___::_lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___ @ 0x18009FE98 (wil--details--lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___--_lambda_call__lambda_00b7.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18009FEB8 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_547a5e1d66c4a9ff437b71859861cb43__void_ @ 0x18009FF98 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFile_const_-)__.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009FFB4 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x180146FF8 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_1b983b274a5f65fd1993012f5ce19b4e__void_ @ 0x1801E481C (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1801E481C.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E8320 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
bool __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v2; // bl
  __int64 v3; // rdx
  char **v4; // rax
  _BYTE *v5; // rdx
  char **v6; // rax
  _QWORD *v7; // rdx
  __int32 v8; // ecx
  _WORD *v9; // rdx
  __int64 v11; // rax
  char IsTestHookEnabled; // si
  char *v13; // rcx
  _WORD *v14; // rax
  bool v15; // dl
  unsigned __int64 v16; // r8
  char **v17; // rax
  char **v18; // rax
  char **v19; // rax
  int v20; // eax
  __int64 v21; // rax
  char **v22; // rax
  _BYTE *v23; // rdx
  int v24; // [rsp+20h] [rbp-E0h]
  _BYTE v25[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh]
  int SoftLandingFolderForUser; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+5Ch] [rbp-A4h] BYREF
  _DWORD v29[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+70h] [rbp-90h]
  __int128 v31; // [rsp+80h] [rbp-80h]
  __int128 v32; // [rsp+90h] [rbp-70h]
  __int128 v33; // [rsp+A0h] [rbp-60h]
  __int128 v34; // [rsp+B0h] [rbp-50h]
  __int128 v35; // [rsp+C0h] [rbp-40h]
  __int128 v36; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v37; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v38; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v39; // [rsp+100h] [rbp+0h] BYREF
  __int128 v40; // [rsp+110h] [rbp+10h] BYREF
  __int128 v41; // [rsp+120h] [rbp+20h] BYREF
  __m128i v42; // [rsp+130h] [rbp+30h] BYREF
  int v43[4]; // [rsp+140h] [rbp+40h] BYREF
  int v44[4]; // [rsp+150h] [rbp+50h] BYREF
  int v45[4]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v46; // [rsp+170h] [rbp+70h] BYREF
  __int128 v47; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v48[3]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v49; // [rsp+1C0h] [rbp+C0h]
  _BYTE v50[64]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v51[72]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v52[72]; // [rsp+258h] [rbp+158h] BYREF
  _BYTE v53[72]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v54; // [rsp+2E8h] [rbp+1E8h] BYREF
  char v55; // [rsp+320h] [rbp+220h] BYREF
  char *v56[2]; // [rsp+358h] [rbp+258h] BYREF
  __int64 v57; // [rsp+368h] [rbp+268h]
  unsigned __int64 v58; // [rsp+370h] [rbp+270h]
  char *v59[4]; // [rsp+378h] [rbp+278h] BYREF
  char *v60[4]; // [rsp+398h] [rbp+298h] BYREF
  char *v61[4]; // [rsp+3B8h] [rbp+2B8h] BYREF
  char *v62[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  __m128i si128; // [rsp+3E8h] [rbp+2E8h]
  char *v64[4]; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v65; // [rsp+418h] [rbp+318h]
  __int64 v66; // [rsp+420h] [rbp+320h]
  char *v67[4]; // [rsp+428h] [rbp+328h] BYREF
  int v68; // [rsp+448h] [rbp+348h]
  __int64 v69; // [rsp+450h] [rbp+350h]
  _QWORD v70[7]; // [rsp+460h] [rbp+360h] BYREF
  _QWORD *v71; // [rsp+498h] [rbp+398h]
  _BYTE v72[56]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE *v73; // [rsp+4D8h] [rbp+3D8h]
  _BYTE v74[56]; // [rsp+4E0h] [rbp+3E0h] BYREF
  _BYTE *v75; // [rsp+518h] [rbp+418h]
  wchar_t Src[264]; // [rsp+520h] [rbp+420h] BYREF

  v2 = 0;
  if ( !RtlIsMultiSessionSku() || Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    return 0;
  std::wstring::wstring(v56, (__m128i *)&off_1802DA8C8);
  std::wstring::wstring(v59, (__m128i *)&off_1802DA8B8);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v56, 1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v59, 1);
  std::wstring::append(v56, L"\\");
  std::wstring::append(v59, L"\\");
  LOBYTE(v3) = 0;
  std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_547a5e1d66c4a9ff437b71859861cb43__void_(
    v72,
    v3);
  memset_0(v51, 0, sizeof(v51));
  v4 = v56;
  if ( v58 >= 8 )
    v4 = (char **)v56[0];
  *(_QWORD *)&v31 = v4;
  *((_QWORD *)&v31 + 1) = v57;
  v36 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v37 = v31;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v37, &v36, v72, v51);
  if ( v73 )
  {
    v5 = v72;
    LOBYTE(v5) = v73 != v72;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v73 + 32LL))(v73, v5);
  }
  v70[0] = off_1802DA8E8;
  v71 = v70;
  memset_0(v52, 0, sizeof(v52));
  v6 = v59;
  if ( v59[3] >= (char *)8 )
    v6 = (char **)v59[0];
  *(_QWORD *)&v30 = v6;
  *((char **)&v30 + 1) = v59[2];
  v38 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v39 = v30;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v39, &v38, v70, v52);
  if ( v71 )
  {
    v7 = v70;
    LOBYTE(v7) = v71 != v70;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v71 + 32LL))(v71, v7);
  }
  v8 = *((_DWORD *)*(&xmmword_180392DB0 + 1) + 70);
  if ( v8 != *((_DWORD *)this + 198) )
  {
    v9 = (_WORD *)((char *)this + 800);
    if ( *((_QWORD *)this + 103) >= 8uLL )
      v9 = (_WORD *)*((_QWORD *)this + 100);
    *((_QWORD *)this + 102) = 0LL;
    *v9 = 0;
    _InterlockedExchange((volatile __int32 *)this + 198, v8);
  }
  if ( *((_DWORD *)this + 198) == -1 )
  {
LABEL_16:
    std::wstring::_Tidy_deallocate(v59);
    std::wstring::_Tidy_deallocate(v56);
    return 0;
  }
  v25[0] = 0;
  v26 = 0;
  std::wstring::wstring(v67, word_1802F2BE8);
  v68 = 0x200000;
  v69 = 0LL;
  std::wstring::wstring(v64, word_1802F2BE8);
  v65 = 0x200000;
  v66 = 0LL;
  SoftLandingFolderForUser = 0;
  v28 = 0;
  v29[0] = 0;
  v11 = lambda_1b983b274a5f65fd1993012f5ce19b4e_::_lambda_1b983b274a5f65fd1993012f5ce19b4e_(
          (unsigned int)&v54,
          (unsigned int)v56,
          (unsigned int)v25,
          (unsigned int)v67,
          (__int64)v64,
          (__int64)&v28,
          (__int64)v29,
          (__int64)&SoftLandingFolderForUser);
  wil::scope_exit__lambda_00b7db65be57d0d613a0b745558d76e7___(v50, v11);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v62[0]) = 0;
  v40 = *(_OWORD *)&off_1802DA8A8;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v40, v62);
  v13 = (char *)this + 800;
  if ( IsTestHookEnabled )
  {
    std::wstring::operator=(v13, (char *)v62);
  }
  else
  {
    v14 = (_WORD *)((char *)this + 800);
    if ( *((_QWORD *)this + 103) >= 8uLL )
      v14 = *(_WORD **)v13;
    *((_QWORD *)this + 102) = 0LL;
    *v14 = 0;
  }
  v41 = *(_OWORD *)&off_1802DA898;
  v15 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v41);
  if ( v15 || !*((_DWORD *)this + 198) && !IsTestHookEnabled )
  {
    if ( *((_DWORD *)this + 198) )
    {
      if ( !v15 )
        goto LABEL_53;
      v26 = 0;
    }
    else
    {
      v26 = 1;
    }
LABEL_52:
    v25[0] = 1;
    goto LABEL_53;
  }
  if ( !*((_QWORD *)this + 102) )
  {
    memset_0(Src, 0, 0x208uLL);
    SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 198), Src, v16);
    if ( SoftLandingFolderForUser < 0 )
    {
      v25[0] = 1;
      v26 = 2;
LABEL_29:
      std::wstring::_Tidy_deallocate(v62);
      wil::details::lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___::_lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___(v50);
      std::wstring::_Tidy_deallocate(v64);
      std::wstring::_Tidy_deallocate(v67);
      goto LABEL_16;
    }
    std::wstring::assign((void **)this + 100, Src);
    if ( !*((_QWORD *)this + 102) )
    {
      v26 = 3;
      goto LABEL_52;
    }
  }
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 400, 1);
  std::operator+<wchar_t>(v60, (char *)this + 800, L"\\");
  v42 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  Microsoft::Diagnostics::operator+(v61, (const void **)v60, &v42);
  v17 = v56;
  if ( v58 >= 8 )
    v17 = (char **)v56[0];
  *(_QWORD *)&v32 = v17;
  *((_QWORD *)&v32 + 1) = v57;
  *(_OWORD *)v43 = v32;
  v18 = v60;
  if ( v60[3] >= (char *)8 )
    v18 = (char **)v60[0];
  *(_QWORD *)&v33 = v18;
  *((char **)&v33 + 1) = v60[2];
  *(_OWORD *)v44 = v33;
  v19 = v61;
  if ( v61[3] >= (char *)8 )
    v19 = (char **)v61[0];
  *(_QWORD *)&v34 = v19;
  *((char **)&v34 + 1) = v61[2];
  *(_OWORD *)v45 = v34;
  LOBYTE(v24) = 0;
  v20 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles((int)v45, (int)v44, (int)v43, 0, v24, -1, 0LL, 1u, 0, 0LL);
  SoftLandingFolderForUser = v20;
  if ( v20 == -2147024894 )
  {
    std::wstring::_Tidy_deallocate(v61);
    std::wstring::_Tidy_deallocate(v60);
    goto LABEL_29;
  }
  if ( v20 >= 0 )
  {
    *(_QWORD *)&v30 = v53;
    memset_0(v53, 0, sizeof(v53));
    v21 = lambda_1b983b274a5f65fd1993012f5ce19b4e_::_lambda_1b983b274a5f65fd1993012f5ce19b4e_(
            (unsigned int)&v55,
            (_DWORD)this,
            (unsigned int)v59,
            (unsigned int)&v28,
            (__int64)v64,
            (__int64)v25,
            (__int64)v29,
            (__int64)v67);
    v48[0] = *(_OWORD *)v21;
    v48[1] = *(_OWORD *)(v21 + 16);
    v48[2] = *(_OWORD *)(v21 + 32);
    v49 = *(_QWORD *)(v21 + 48);
    std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_1b983b274a5f65fd1993012f5ce19b4e__void_(
      v74,
      v48);
    v22 = v56;
    if ( v58 >= 8 )
      v22 = (char **)v56[0];
    *(_QWORD *)&v35 = v22;
    *((_QWORD *)&v35 + 1) = v57;
    v46 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    v47 = v35;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v47, &v46, v74, v53);
    if ( v75 )
    {
      v23 = v74;
      LOBYTE(v23) = v75 != v74;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v75 + 32LL))(v75, v23);
    }
    v2 = v28 != 0;
  }
  else
  {
    v25[0] = 1;
    v26 = 4;
  }
  std::wstring::_Tidy_deallocate(v61);
  std::wstring::_Tidy_deallocate(v60);
LABEL_53:
  std::wstring::_Tidy_deallocate(v62);
  wil::details::lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___::_lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___(v50);
  std::wstring::_Tidy_deallocate(v64);
  std::wstring::_Tidy_deallocate(v67);
  std::wstring::_Tidy_deallocate(v59);
  std::wstring::_Tidy_deallocate(v56);
  return v2;
}
