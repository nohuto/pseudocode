/*
 * XREFs of sub_1803ADD94 @ 0x1803ADD94
 * Callers:
 *     sub_1803AD164 @ 0x1803AD164 (sub_1803AD164.c)
 *     sub_1803AE390 @ 0x1803AE390 (sub_1803AE390.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803ADD94(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (**a2)(a2, &unk_180639438, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v7 + 32LL))(
           v7,
           *(unsigned int *)(a1 + 72),
           *(_QWORD *)(a1 + 40),
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
