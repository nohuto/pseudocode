/*
 * XREFs of sub_18020B730 @ 0x18020B730
 * Callers:
 *     sub_18021D5B0 @ 0x18021D5B0 (sub_18021D5B0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180220608 @ 0x180220608 (sub_180220608.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020B730(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 904) + 80LL))(
         *(_QWORD *)(a1 + 904),
         &stru_180622208,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 32LL))(v7, 0LL, a2);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)sub_180220608(a1 - 400, &v6) )
        *(_DWORD *)(a2 + 20) = v6 != 0 ? 1 : -1;
    }
  }
  sub_1800056F0(&v7);
  return (unsigned int)v4;
}
