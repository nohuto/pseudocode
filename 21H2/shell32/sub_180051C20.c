/*
 * XREFs of sub_180051C20 @ 0x180051C20
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 *     sub_180409FF8 @ 0x180409FF8 (sub_180409FF8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180051C20()
{
  ULONGLONG TickCount64; // rax
  float v2; // xmm1_4
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  void *v6; // rbx
  __int64 v7; // rdx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v9[528]; // [rsp+40h] [rbp-228h] BYREF
  void *retaddr; // [rsp+268h] [rbp+0h]

  if ( (int)sub_1800546DC(
              -2147483647,
              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
              (unsigned int)L"EnlightenmentSample1",
              2,
              (__int64)v9,
              260) >= 0 )
    return 0LL;
  TickCount64 = GetTickCount64();
  _o_srand(TickCount64);
  v2 = (float)(int)_o_rand() / 32767.0;
  pv[0] = 0LL;
  sub_1800AF488(pv, 0LL);
  LOBYTE(v3) = v2 <= 0.1;
  v4 = sub_180409FF8(v3, pv);
  v5 = v4;
  v6 = pv[0];
  if ( v4 >= 0 )
  {
    v4 = sub_1802374E0(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           L"EnlightenmentSample1",
           pv[0]);
    v5 = v4;
    if ( v4 >= 0 )
    {
      RegDeleteKeyValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
        L"EnlightenmentSample");
      if ( v6 )
        CoTaskMemFree(v6);
      return 0LL;
    }
    v7 = 52LL;
  }
  else
  {
    v7 = 50LL;
  }
  sub_1800D1940(
    retaddr,
    v7,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
    (unsigned int)v4);
  if ( v6 )
    CoTaskMemFree(v6);
  return v5;
}
