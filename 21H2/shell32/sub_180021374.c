/*
 * XREFs of sub_180021374 @ 0x180021374
 * Callers:
 *     sub_180018160 @ 0x180018160 (sub_180018160.c)
 *     sub_180020FA0 @ 0x180020FA0 (sub_180020FA0.c)
 *     sub_180021090 @ 0x180021090 (sub_180021090.c)
 *     sub_1800210F8 @ 0x1800210F8 (sub_1800210F8.c)
 *     sub_180021150 @ 0x180021150 (sub_180021150.c)
 *     sub_180440F84 @ 0x180440F84 (sub_180440F84.c)
 *     sub_180440FF0 @ 0x180440FF0 (sub_180440FF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180021374(__int64 a1)
{
  HRESULT v2; // eax
  int v3; // edx
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 24) & 0x20000) == 0 )
  {
    v2 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, &value);
    v3 = 0;
    if ( v2 >= 0 )
    {
      LOBYTE(v3) = value;
      if ( v3 != (*(_DWORD *)(a1 + 24) & 1) )
        *(_DWORD *)(a1 + 24) = 2 - value;
    }
  }
}
