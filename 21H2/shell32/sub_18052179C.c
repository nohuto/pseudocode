/*
 * XREFs of sub_18052179C @ 0x18052179C
 * Callers:
 *     sub_180520538 @ 0x180520538 (sub_180520538.c)
 *     sub_1805242C0 @ 0x1805242C0 (sub_1805242C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6A4 @ 0x18020E6A4 (sub_18020E6A4.c)
 *     sub_180520C44 @ 0x180520C44 (sub_180520C44.c)
 *     sub_180521954 @ 0x180521954 (sub_180521954.c)
 */

__int64 __fastcall sub_18052179C(__int64 a1)
{
  int v1; // ebx
  int v3; // ebp
  int v4; // eax
  BOOL v5; // edi
  unsigned int i; // esi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  v3 = sub_180520C44(a1, 2);
  v4 = sub_180520C44(a1, 3);
  v5 = v4;
  if ( v3 && v4 )
    return (unsigned int)v1;
  v1 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v9);
  if ( v1 < 0 )
    return (unsigned int)v1;
  for ( i = 0; (!v3 || !v5) && i < v9; ++i )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, i, &v8) < 0 )
      continue;
    if ( sub_18020E6A4() )
    {
      if ( v3 )
        goto LABEL_13;
      v1 = sub_180521954(a1, 2LL, i);
      if ( v1 >= 0 )
      {
        v3 = 1;
LABEL_13:
        if ( v1 >= 0 && !v5 )
        {
          v1 = sub_180521954(a1, 3LL, i);
          v5 = v1 >= 0;
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v1 >= 0 && (!v3 || !v5) )
    return (unsigned int)-2147467259;
  return (unsigned int)v1;
}
