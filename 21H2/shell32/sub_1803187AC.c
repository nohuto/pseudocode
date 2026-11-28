/*
 * XREFs of sub_1803187AC @ 0x1803187AC
 * Callers:
 *     sub_180317450 @ 0x180317450 (sub_180317450.c)
 *     sub_1803186B0 @ 0x1803186B0 (sub_1803186B0.c)
 *     sub_180318B48 @ 0x180318B48 (sub_180318B48.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18002EAA0 @ 0x18002EAA0 (sub_18002EAA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1803187AC(__int64 a1)
{
  bool v2; // bl
  int v4; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 536936448LL, &v4) >= 0 )
  {
    if ( (v4 & 0x20000000) != 0 )
    {
      return 1;
    }
    else
    {
      v5 = 0LL;
      if ( (int)sub_18002EAA0(a1, &riid, &v5) >= 0 )
        v2 = (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v5 + 48LL))(v5, 0x20000000LL, &v4) == 0;
      sub_180006170((__int64 *)&v5);
    }
  }
  return v2;
}
