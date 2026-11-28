/*
 * XREFs of sub_1800196C0 @ 0x1800196C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800196C0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  __int64 *v2; // rbp
  __int64 result; // rax
  __int64 *v5; // rbx
  __int64 (__fastcall *v6)(_QWORD, const IID *, __int64 *); // rdi
  __int64 (__fastcall *v7)(_QWORD, const IID *, __int64 *); // rbx

  v2 = (__int64 *)(a1 + 48);
  result = 2147549183LL;
  if ( !*(_QWORD *)(a1 + 48) )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      v5 = (__int64 *)(a1 + 64);
      v6 = (*a2)[5];
      sub_180055200(a1 + 64);
      v5[1] = -1LL;
      v5[2] = -1LL;
      result = v6(a2, (const IID *)2147647488LL, v5);
      if ( (int)result >= 0 )
      {
        v7 = **a2;
        sub_18001757C(v2);
        return v7(a2, &stru_18061F1E8, v2);
      }
    }
  }
  return result;
}
