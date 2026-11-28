/*
 * XREFs of sub_1801F26B4 @ 0x1801F26B4
 * Callers:
 *     sub_1801ED3F0 @ 0x1801ED3F0 (sub_1801ED3F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EBE08 @ 0x1801EBE08 (sub_1801EBE08.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 *     sub_1801F6ED0 @ 0x1801F6ED0 (sub_1801F6ED0.c)
 */

__int64 __fastcall sub_1801F26B4(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  pv = 0LL;
  if ( (int)sub_1801F58D0(a1 + 132, &v3) >= 0 && (int)sub_1801EBE08(v3, &pv) >= 0 )
  {
    v1 = sub_1801F6ED0((LPCITEMIDLIST)pv);
    CoTaskMemFree(pv);
  }
  return v1;
}
