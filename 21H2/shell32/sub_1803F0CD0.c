/*
 * XREFs of sub_1803F0CD0 @ 0x1803F0CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803EEB30 @ 0x1803EEB30 (sub_1803EEB30.c)
 */

__int64 __fastcall sub_1803F0CD0(__int64 a1, BSTR *a2)
{
  LONG v3; // eax
  int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  v3 = *(_DWORD *)(a1 + 248);
  memset(&pvar, 0, sizeof(pvar));
  if ( v3 )
  {
    pvar.lVal = v3;
    pvar.vt = 19;
  }
  v4 = sub_1803EEB30(a1 + 56, &pv);
  if ( v4 >= 0 )
  {
    v4 = sub_1800AA39C((const OLECHAR *)pv, a2);
    CoTaskMemFree(pv);
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
