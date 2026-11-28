/*
 * XREFs of sub_18007BD6C @ 0x18007BD6C
 * Callers:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007BD6C(IUnknown *punk)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  ppvOut = 0LL;
  sub_18001757C((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_18061FBD8, &stru_18061FBD8, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v4) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 0LL);
  }
  v2 = v4;
  sub_18001757C((__int64 *)&ppvOut);
  return v2;
}
