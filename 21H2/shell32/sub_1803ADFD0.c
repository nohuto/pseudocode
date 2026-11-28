/*
 * XREFs of sub_1803ADFD0 @ 0x1803ADFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

HRESULT __fastcall sub_1803ADFD0(__int64 a1, LPWSTR *a2)
{
  ITEMIDLIST *v3; // rcx
  HRESULT result; // eax
  WCHAR psz[2088]; // [rsp+30h] [rbp-1068h] BYREF

  *a2 = 0LL;
  v3 = *(ITEMIDLIST **)(a1 + 40);
  result = -2147467259;
  if ( v3 )
  {
    result = sub_18008AEDC(v3, 0x8000u, psz, 0x824u, 0LL);
    if ( result >= 0 )
      return SHStrDupW(psz, a2);
  }
  return result;
}
