/*
 * XREFs of sub_18006937C @ 0x18006937C
 * Callers:
 *     sub_180022734 @ 0x180022734 (sub_180022734.c)
 *     sub_18007D784 @ 0x18007D784 (sub_18007D784.c)
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 *     sub_1800EED7C @ 0x1800EED7C (sub_1800EED7C.c)
 *     sub_1800EF7D0 @ 0x1800EF7D0 (sub_1800EF7D0.c)
 *     sub_18042C1D4 @ 0x18042C1D4 (sub_18042C1D4.c)
 *     sub_18042C9FC @ 0x18042C9FC (sub_18042C9FC.c)
 *     sub_1804307B0 @ 0x1804307B0 (sub_1804307B0.c)
 *     sub_180432F68 @ 0x180432F68 (sub_180432F68.c)
 *     sub_180434A50 @ 0x180434A50 (sub_180434A50.c)
 *     sub_180434B54 @ 0x180434B54 (sub_180434B54.c)
 *     sub_180437C40 @ 0x180437C40 (sub_180437C40.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006937C(IUnknown *a1, const GUID *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT v7; // ebx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  *a5 = 0LL;
  v7 = IUnknown_QueryService(a1, a2, &iid, &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = sub_1800879A4(ppvOut, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v7;
}
