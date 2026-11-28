/*
 * XREFs of sub_180283208 @ 0x180283208
 * Callers:
 *     sub_18012D960 @ 0x18012D960 (sub_18012D960.c)
 *     sub_180287430 @ 0x180287430 (sub_180287430.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_180286958 @ 0x180286958 (sub_180286958.c)
 *     sub_1802882B0 @ 0x1802882B0 (sub_1802882B0.c)
 */

__int64 __fastcall sub_180283208(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  int v8; // edi
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v10 = 0;
  *a5 = 0LL;
  if ( a1 )
  {
    v8 = sub_18020E100(a1, (__int64)&v10);
    if ( v8 >= 0 && v10 )
    {
      if ( (unsigned __int8)sub_180286958(a1, a4) )
      {
        return (unsigned int)sub_1802882B0(a1, a2, a4, a5);
      }
      else
      {
        *a5 = a1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v8;
}
