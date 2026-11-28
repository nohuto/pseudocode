/*
 * XREFs of sub_18014D980 @ 0x18014D980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18014D814 @ 0x18014D814 (sub_18014D814.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 */

__int64 __fastcall sub_18014D980(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = a2;
  *a3 = 0LL;
  v5 = a1 + 16;
  if ( !a1 )
    v5 = 40LL;
  try
  {
    v6 = sub_18014D814(v5, &v9, (__int64)&v10);
    v7 = *v6;
    *v6 = 0LL;
    *a3 = v7;
    unknown_libname_940(&v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)sub_180204AB8(&v10);
  }
  return result;
}
