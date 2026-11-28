/*
 * XREFs of sub_18046BF14 @ 0x18046BF14
 * Callers:
 *     sub_18046AE34 @ 0x18046AE34 (sub_18046AE34.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180235C0C @ 0x180235C0C (sub_180235C0C.c)
 *     sub_180271D80 @ 0x180271D80 (sub_180271D80.c)
 *     sub_180469E8C @ 0x180469E8C (sub_180469E8C.c)
 *     sub_18046D2DC @ 0x18046D2DC (sub_18046D2DC.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

bool __fastcall sub_18046BF14(__int64 a1)
{
  bool v1; // bl
  const WCHAR *v2; // rsi
  __int64 v4; // rcx
  const WCHAR *v5; // rdx
  __int64 v6; // rcx
  LPVOID v7; // rdx
  __int64 v9; // [rsp+30h] [rbp-328h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-320h] BYREF
  WCHAR v11[128]; // [rsp+40h] [rbp-318h] BYREF
  WCHAR v12[256]; // [rsp+140h] [rbp-218h] BYREF

  v1 = 0;
  v2 = (const WCHAR *)(a1 + 296);
  if ( a1 == -296 )
    sub_180547514(-296LL);
  sub_180235C0C((*(_DWORD *)(a1 + 168) == 4) + 1, v11, 0x80u);
  if ( (int)sub_180271D80(v2, *(_DWORD *)(a1 + 224), v12, 0xFFu, (LPWSTR *)&v9) >= 0 )
  {
    v5 = *(const WCHAR **)(a1 + 264);
    if ( !v5 )
    {
      sub_180547514(v4);
      v5 = *(const WCHAR **)(a1 + 264);
    }
    if ( (int)sub_180469E8C(a1, v5, v12, v9, (const char *)v11, (LPWSTR *)&pv) >= 0 )
    {
      v7 = pv;
      if ( !pv )
      {
        sub_180547514(v6);
        v7 = pv;
      }
      v1 = (int)sub_18046D2DC(a1, v7) >= 0;
      CoTaskMemFree(pv);
    }
  }
  return v1;
}
