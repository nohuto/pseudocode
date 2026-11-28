/*
 * XREFs of ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FF96C
 * Callers:
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x1800FF000 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800FF7A0 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800FFBF8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::UpdateCacheHistoryList(char **this)
{
  char *v2; // rax
  __int64 v3; // rdx
  _WORD *v4; // rcx
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // r9d
  unsigned int v8; // edi
  __int64 v9; // r8
  void *v10; // rdi
  void **v12; // [rsp+20h] [rbp-258h]
  unsigned int *v13; // [rsp+28h] [rbp-250h]
  LPVOID pv[4]; // [rsp+30h] [rbp-248h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v2 = (char *)(this + 32);
  v3 = 5LL;
  do
  {
    *((_QWORD *)v2 + 2) = 0LL;
    v4 = v2;
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v4 = *(_WORD **)v2;
    *v4 = 0;
    v2 += 32;
    --v3;
  }
  while ( v3 );
  v5 = 0;
  while ( 1 )
  {
    LODWORD(v12) = v5;
    v6 = StringCchPrintfW(Buffer, 260LL, L"%s%u", L"BackgroundHistoryPath", v12);
    v8 = v6;
    if ( v6 < 0 )
      break;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    if ( SHRegAllocData(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
           Buffer,
           v7,
           pv,
           v13) < 0 )
    {
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      return 0LL;
    }
    v10 = pv[0];
    std::wstring::assign(&this[4 * v5 + 32], (_WORD *)pv[0], v9);
    if ( v10 )
      CoTaskMemFree(v10);
    if ( ++v5 >= 5 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCC,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
    (const char *)(unsigned int)v6);
  return v8;
}
