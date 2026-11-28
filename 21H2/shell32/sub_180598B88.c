/*
 * XREFs of sub_180598B88 @ 0x180598B88
 * Callers:
 *     sub_1804C2274 @ 0x1804C2274 (sub_1804C2274.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180598B88(IUnknown *punk)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  ppvOut = 0LL;
  sub_18001757C((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_18067B518, &stru_18067B518, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v4);
  v2 = v4;
  sub_18001757C((__int64 *)&ppvOut);
  return v2;
}
