/*
 * XREFs of ?_ParseCameraIntent@CAutoPlayParams@@AAEXPBG0@Z @ 0x69ACE1CC
 * Callers:
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CAutoPlayParams::_ParseCameraIntent(
        CAutoPlayParams *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // edi
  size_t v5; // [esp-10h] [ebp-444h]
  size_t v6; // [esp-Ch] [ebp-440h]
  size_t v7; // [esp-4h] [ebp-438h]
  PCWSTR v8; // [esp+0h] [ebp-434h]
  PCWSTR psz2[5]; // [esp+Ch] [ebp-428h]
  WCHAR ReturnedString[260]; // [esp+20h] [ebp-414h] BYREF
  WCHAR pszPathOut[260]; // [esp+228h] [ebp-20Ch] BYREF

  LODWORD(v7) = 520;
  v3 = 0;
  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  memset(pszPathOut, 0, v7);
  LODWORD(v5) = 520;
  memset(ReturnedString, 0, v5);
  HIDWORD(v6) = a2;
  LODWORD(v6) = 260;
  if ( PathCchCombine(pszPathOut, v6, L"autorun.inf", v8) >= 0 )
  {
    GetPrivateProfileStringW(L"Content", L"Camera", &pszSubIdList, ReturnedString, 0x104u, pszPathOut);
    do
    {
      if ( !StrCmpIW(ReturnedString, psz2[v3]) )
        *((_DWORD *)this + 3) |= 0x20000u;
      ++v3;
    }
    while ( v3 < 5 );
  }
}
