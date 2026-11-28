/*
 * XREFs of sub_18002BFA0 @ 0x18002BFA0
 * Callers:
 *     sub_18000B670 @ 0x18000B670 (sub_18000B670.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18000B75C @ 0x18000B75C (sub_18000B75C.c)
 *     sub_180017E60 @ 0x180017E60 (sub_180017E60.c)
 *     sub_18002BF20 @ 0x18002BF20 (sub_18002BF20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18002BFA0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // ebx
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-18h] BYREF
  int (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 24LL))(a3, &v8) >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( !(unsigned int)sub_18000B75C(a1) )
        break;
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a3 + 32LL))(
             a3,
             i,
             &stru_180620708,
             &v9) >= 0
        && (int)sub_180017E60(a1, a2, (__int64)v9) >= 0 )
      {
        v7 = 0LL;
        if ( (**v9)(v9, &unk_18061D220, &v7) >= 0 )
        {
          sub_18002BF20(a1, a2, v7, (__int64)L"System.RelatedProperty.Verb");
          sub_18002BF20(a1, a2, v7, (__int64)L"System.RelatedProperty.Text");
          sub_18002BF20(a1, a2, v7, (__int64)L"System.RelatedProperty.Icon");
          sub_18002BF20(a1, a2, v7, (__int64)L"System.RelatedProperty.Tooltip");
        }
        sub_1800056F0(&v7);
      }
      sub_180006170((__int64 *)&v9);
    }
  }
}
