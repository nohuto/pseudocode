/*
 * XREFs of sub_18037B788 @ 0x18037B788
 * Callers:
 *     sub_18037B9AC @ 0x18037B9AC (sub_18037B9AC.c)
 *     sub_1805099A8 @ 0x1805099A8 (sub_1805099A8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180379550 @ 0x180379550 (sub_180379550.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18037B788(__int64 a1)
{
  int v2; // ebx
  _RTL_CRITICAL_SECTION *v3; // r14
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64)); // rbx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v7)(_QWORD, void *, __int64); // rsi
  int (__fastcall ***v8)(_QWORD, void *, __int64 *); // rcx
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64); // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 88);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
  if ( !*(_BYTE *)(a1 + 128) )
  {
    v10 = 0LL;
    v4 = *(_QWORD *)(a1 + 72);
    v5 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64)))(*(_QWORD *)v4 + 120LL);
    sub_18001757C((__int64 *)&v10);
    v2 = v5(v4, &v10);
    if ( v2 >= 0 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
      v7 = **v10;
      sub_18001757C((__int64 *)(a1 + 136));
      v2 = v7(v6, &unk_180660428, a1 + 136);
    }
    sub_18001757C((__int64 *)&v10);
  }
  if ( v3 )
    LeaveCriticalSection(v3);
  if ( v2 >= 0 )
  {
    v8 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 136);
    if ( v8 )
      v2 = sub_180379550(v8);
  }
  sub_18001757C((__int64 *)(a1 + 136));
  sub_18001757C((__int64 *)(a1 + 72));
  return (unsigned int)v2;
}
