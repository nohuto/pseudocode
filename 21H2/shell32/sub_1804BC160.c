/*
 * XREFs of sub_1804BC160 @ 0x1804BC160
 * Callers:
 *     sub_1804BCAF4 @ 0x1804BCAF4 (sub_1804BCAF4.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_180105504 @ 0x180105504 (sub_180105504.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BD314 @ 0x1804BD314 (sub_1804BD314.c)
 */

__int64 __fastcall sub_1804BC160(__int64 a1, const WCHAR *a2, WCHAR *a3)
{
  int v6; // ebx
  LPWSTR ExtensionW; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  PUCHAR pbBuffer; // [rsp+38h] [rbp-40h] BYREF
  WCHAR pszMore[12]; // [rsp+40h] [rbp-38h] BYREF

  v6 = sub_180105504(pszMore, 9uLL, L"$R", &pbBuffer, &v9, 0);
  if ( v6 >= 0 )
  {
    v6 = sub_1804BD314(pbBuffer);
    if ( v6 >= 0 )
    {
      v6 = PathCchCombine(a3, 0x104uLL, *(PCWSTR *)(a1 + 48), pszMore);
      if ( v6 >= 0 )
      {
        ExtensionW = PathFindExtensionW(a2);
        sub_1800AF960(a3, 260LL, (__int64)ExtensionW);
      }
    }
  }
  return (unsigned int)v6;
}
