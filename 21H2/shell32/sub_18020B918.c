/*
 * XREFs of sub_18020B918 @ 0x18020B918
 * Callers:
 *     sub_18021D8B8 @ 0x18021D8B8 (sub_18021D8B8.c)
 *     sub_180317D10 @ 0x180317D10 (sub_180317D10.c)
 *     sub_180317DC4 @ 0x180317DC4 (sub_180317DC4.c)
 *     sub_180317E8C @ 0x180317E8C (sub_180317E8C.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020DBA4 @ 0x18020DBA4 (sub_18020DBA4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020B918(__int64 a1, IUnknown *a2, __int64 a3)
{
  HRESULT v5; // ebx
  void *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  v5 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)&pv);
  if ( v5 >= 0 )
    v5 = sub_18020DBA4(a1, pv, a3);
  v6 = pv;
  pv = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
