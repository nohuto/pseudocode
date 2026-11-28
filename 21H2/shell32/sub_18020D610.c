/*
 * XREFs of sub_18020D610 @ 0x18020D610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     sub_180105140 @ 0x180105140 (sub_180105140.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021CB68 @ 0x18021CB68 (sub_18021CB68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020D610(__int64 a1, _WORD *a2)
{
  _WORD *v2; // rbx
  int v4; // edi
  __int64 v5; // rcx
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v2 = a2;
  v4 = -2147024809;
  v8 = 0LL;
  if ( a2
    || (v5 = *(_QWORD *)(a1 + 1216)) != 0
    && (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v5 + 256LL))(
         v5,
         0xFFFFFFFFLL,
         1LL,
         0LL,
         &v7) >= 0
    && v7 != -1
    && (int)sub_18021CB68(a1, v7, &v8) >= 0
    && (v2 = (_WORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8)) != 0LL )
  {
    if ( (unsigned int)sub_180015DE8(v2) )
    {
      v4 = sub_180105140(a1, v2, 17LL, 0LL);
      if ( v4 >= 0 )
        v4 = sub_180105140(a1, v2, 3LL, 0LL);
    }
  }
  sub_1800056F0(&v8);
  return (unsigned int)v4;
}
