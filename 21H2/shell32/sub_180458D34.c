/*
 * XREFs of sub_180458D34 @ 0x180458D34
 * Callers:
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023D77C @ 0x18023D77C (sub_18023D77C.c)
 */

__int64 __fastcall sub_180458D34(ITEMIDLIST *a1, IUnknown *a2, __int64 a3, _WORD *a4)
{
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  if ( (int)sub_18023D77C(a2, (LPITEMIDLIST *)&pv) >= 0 )
    a1 = (ITEMIDLIST *)pv;
  v6 = sub_18008AEDC(a1, 0x8000u, a4, 0x104u, 0LL);
  CoTaskMemFree(pv);
  return v6;
}
