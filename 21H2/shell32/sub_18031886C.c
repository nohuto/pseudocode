/*
 * XREFs of sub_18031886C @ 0x18031886C
 * Callers:
 *     sub_180316940 @ 0x180316940 (sub_180316940.c)
 *     sub_180317450 @ 0x180317450 (sub_180317450.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_18031886C(__int64 a1)
{
  IUnknown *v1; // rcx
  bool v2; // bl
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(IUnknown **)(a1 + 120);
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(v1, &stru_18061FC98, &stru_18061FC98, &ppvOut) >= 0;
  sub_1800056F0((__int64 *)&ppvOut);
  return v2;
}
