/*
 * XREFs of sub_1803648F0 @ 0x1803648F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 */

__int64 __fastcall sub_1803648F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v7 = sub_180366FD4(a1 - 144, a2, &riid, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(
           v9,
           a3,
           &unk_18061E798,
           a4,
           a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
