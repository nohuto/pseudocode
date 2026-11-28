/*
 * XREFs of sub_1803223D0 @ 0x1803223D0
 * Callers:
 *     sub_1803206F0 @ 0x1803206F0 (sub_1803206F0.c)
 *     sub_1803208D0 @ 0x1803208D0 (sub_1803208D0.c)
 *     sub_180320AC0 @ 0x180320AC0 (sub_180320AC0.c)
 *     sub_180320FC0 @ 0x180320FC0 (sub_180320FC0.c)
 *     sub_180321240 @ 0x180321240 (sub_180321240.c)
 *     sub_1803214C0 @ 0x1803214C0 (sub_1803214C0.c)
 *     sub_180321680 @ 0x180321680 (sub_180321680.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803223D0(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(a1, &CLSID_IFolderView, &iid, &ppvOut);
  if ( v4 >= 0 )
    v4 = sub_1800879A4(
           (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvOut,
           (__int64)&stru_18061FC28,
           (__int64)&stru_180622568,
           a3);
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
