/*
 * XREFs of _GetINIData@0 @ 0x69A17C4B
 * Callers:
 *     _GetPIFData@8 @ 0x69A17D8C (_GetPIFData@8.c)
 *     _InitProperties@8 @ 0x69A18063 (_InitProperties@8.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchPrintfW @ 0x69A10DE0 (_StringCchPrintfW.c)
 */

void __stdcall GetINIData()
{
  int v0; // edi
  int *v1; // esi
  int v2; // ecx
  INT v3; // eax
  UINT PrivateProfileIntW; // eax
  UINT v5; // ecx
  int v6; // edx
  PWSTR v7; // eax
  size_t v8; // [esp-18h] [ebp-224h]
  size_t pszDest; // [esp+0h] [ebp-20Ch] BYREF
  STRSAFE_LPCWSTR v10; // [esp+8h] [ebp-204h]

  if ( (fbInit & 1) == 0 )
  {
    v0 = 0;
    v1 = &dword_69826448;
    do
    {
      v2 = *(v1 - 1);
      v3 = *(_DWORD *)*(v1 - 2);
      if ( (v2 & 5) != 0 )
      {
        if ( (v2 & 4) != 0 )
        {
          v3 &= *v1;
          if ( (v2 & 0x1000) != 0 )
            v3 ^= *v1;
        }
        PrivateProfileIntW = GetPrivateProfileIntW((LPCWSTR)*(v1 - 4), (LPCWSTR)*(v1 - 3), v3, L"SYSTEM.INI");
        v5 = PrivateProfileIntW;
        if ( (*(_BYTE *)(v1 - 1) & 4) != 0 )
        {
          v6 = *v1;
          if ( PrivateProfileIntW )
            v5 = *v1;
          if ( (*(v1 - 1) & 0x1000) != 0 )
            v5 ^= v6;
          v5 |= ~v6 & *(_DWORD *)*(v1 - 2);
        }
        *(_DWORD *)*(v1 - 2) = v5;
      }
      else if ( (v2 & 2) != 0 )
      {
        HIDWORD(v8) = L".%03d";
        LODWORD(v8) = 260;
        StringCchPrintfW((STRSAFE_LPWSTR)&pszDest, v8, *(STRSAFE_LPCWSTR *)*(v1 - 2));
        GetPrivateProfileStringW(
          (LPCWSTR)*(v1 - 4),
          (LPCWSTR)*(v1 - 3),
          (LPCWSTR)&pszDest,
          (LPWSTR)&pszDest,
          0x104u,
          L"SYSTEM.INI");
        *(_DWORD *)*(v1 - 2) = StrToIntW((PCWSTR)&pszDest + 1);
      }
      v0 += 20;
      v1 += 5;
    }
    while ( (unsigned int)(v0 / 20) < 0xB );
    if ( GetEnvironmentVariableW(L"COMSPEC", (LPWSTR)&pszDest, 0x104u) - 1 <= 0x102 )
    {
      v7 = StrRChrW((PCWSTR)&pszDest, 0, 0x5Cu);
      if ( v7 )
        StringCchCopyW(v7 + 1, pszDest, v10);
    }
    fbInit |= 1u;
  }
}
