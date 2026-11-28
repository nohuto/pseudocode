/*
 * XREFs of sub_180268AEC @ 0x180268AEC
 * Callers:
 *     sub_1803B6C40 @ 0x1803B6C40 (sub_1803B6C40.c)
 *     sub_1803D1760 @ 0x1803D1760 (sub_1803D1760.c)
 *     sub_1804B6DA0 @ 0x1804B6DA0 (sub_1804B6DA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180268AEC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 )
    *a3 = 0;
  v5 = 0;
  if ( a1 )
  {
    v7 = 0LL;
    v5 = (**a1)(a1, &unk_180634D60, &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
