/*
 * XREFs of ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x18010A2A8
 * Callers:
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x18010C678 (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180017F14 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180037EBC (--$_Traits_find@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ @ 0x18010A5D0 (--0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x18010AC64 (-SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
        HSTRING string,
        HSTRING a2,
        HSTRING a3,
        struct _GUID *a4,
        struct lockframework::ILockScreenSettingsTileData *a5,
        struct SystemSettings::Personalization::LockScreenStatusApp **a6)
{
  __int64 v10; // rbx
  SystemSettings::Personalization::LockScreenStatusApp *v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // esi
  HSTRING *v14; // r14
  HSTRING *v15; // rdi
  HSTRING *v16; // rdi
  struct lockframework::ILockScreenSettingsTileData *v17; // rcx
  WCHAR *StringRawBuffer; // rax
  __int64 v19; // r8
  char **v20; // rcx
  unsigned __int16 **v21; // r8
  char **v22; // rcx
  HRESULT ResourceStringById; // eax
  void *v24; // rdi
  __int64 v25; // rdx
  int v26; // eax
  struct SystemSettings::Personalization::LockScreenStatusApp *v27; // rax
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v30; // [rsp+38h] [rbp-38h]
  char *v31[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i si128; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a6 = 0LL;
  v10 = 0LL;
  v30 = 0LL;
  v11 = (SystemSettings::Personalization::LockScreenStatusApp *)operator new(
                                                                  0x120uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  v12 = 0LL;
  if ( v11 )
  {
    v10 = SystemSettings::Personalization::LockScreenStatusApp::LockScreenStatusApp(v11);
    v30 = v10;
    v12 = v10;
  }
  if ( !v12 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_37;
  }
  v14 = (HSTRING *)(v10 + 232);
  if ( !string || string != *v14 )
  {
    WindowsDeleteString(*v14);
    *v14 = 0LL;
    WindowsDuplicateString(string, (HSTRING *)(v10 + 232));
  }
  v15 = (HSTRING *)(v10 + 240);
  if ( !a2 || a2 != *v15 )
  {
    WindowsDeleteString(*v15);
    *v15 = 0LL;
    WindowsDuplicateString(a2, (HSTRING *)(v10 + 240));
  }
  v16 = (HSTRING *)(v10 + 248);
  if ( !a3 || a3 != *v16 )
  {
    WindowsDeleteString(*v16);
    *v16 = 0LL;
    WindowsDuplicateString(a3, (HSTRING *)(v10 + 248));
  }
  *(struct _GUID *)(v10 + 256) = *a4;
  v17 = *(struct lockframework::ILockScreenSettingsTileData **)(v10 + 272);
  if ( v17 != a5 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)a5 + 8LL))(a5);
      v17 = *(struct lockframework::ILockScreenSettingsTileData **)(v10 + 272);
    }
    *(_QWORD *)(v10 + 272) = a5;
    if ( v17 )
      (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v31[0]) = 0;
  std::wstring::assign(v31, StringRawBuffer, v19);
  v20 = v31;
  if ( si128.m128i_i64[1] >= 8uLL )
    v20 = (char **)v31[0];
  if ( std::_Traits_find<std::char_traits<unsigned short>>(
         (__int64)v20,
         si128.m128i_u64[0],
         0LL,
         L"Microsoft.Search_8wekyb3d8bbwe",
         0x1EuLL) != -1 )
    goto LABEL_25;
  v22 = v31;
  if ( si128.m128i_i64[1] >= 8uLL )
    v22 = (char **)v31[0];
  if ( std::_Traits_find<std::char_traits<unsigned short>>(
         (__int64)v22,
         si128.m128i_u64[0],
         0LL,
         L"Microsoft.Windows.Search_cw5n1h2txyewy",
         0x26uLL) != -1 )
  {
LABEL_25:
    pv = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenStatus_NewsAndInterestMoniker",
                           (unsigned __int16 **)&pv,
                           v21);
    v13 = ResourceStringById;
    v24 = pv;
    if ( ResourceStringById < 0 )
    {
      v25 = 90LL;
      goto LABEL_29;
    }
    ResourceStringById = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
                           (HSTRING *)(v10 + 232),
                           (const WCHAR **)&pv);
    v13 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v25 = 91LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)ResourceStringById);
      if ( v24 )
        CoTaskMemFree(v24);
      goto LABEL_36;
    }
    if ( v24 )
      CoTaskMemFree(v24);
  }
  v26 = SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent((SystemSettings::Personalization::LockScreenStatusApp *)v10);
  v13 = v26;
  if ( v26 >= 0 )
  {
    v27 = (struct SystemSettings::Personalization::LockScreenStatusApp *)v10;
    v10 = 0LL;
    *a6 = v27;
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v26);
  }
LABEL_36:
  std::wstring::~wstring(v31);
LABEL_37:
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v13;
}
