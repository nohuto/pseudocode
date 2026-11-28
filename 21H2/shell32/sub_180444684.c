/*
 * XREFs of sub_180444684 @ 0x180444684
 * Callers:
 *     sub_1804448C8 @ 0x1804448C8 (sub_1804448C8.c)
 *     sub_180444AF4 @ 0x180444AF4 (sub_180444AF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804447CC @ 0x1804447CC (sub_1804447CC.c)
 *     sub_1804448C8 @ 0x1804448C8 (sub_1804448C8.c)
 */

__int64 __fastcall sub_180444684(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // ebx
  BOOL v8; // edi
  __int64 v10; // [rsp+30h] [rbp-58h] BYREF
  int v11; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  v8 = a3 != 0;
  if ( a2 )
  {
    if ( a3 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 64LL))(
             a2,
             0LL,
             &stru_18061F018,
             &v10);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v11);
        if ( v4 >= 0 )
          v8 = v11 == 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  if ( v8 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 56LL))(a3, &v11);
    if ( v4 < 0 )
      return (unsigned int)v4;
    if ( v11 == 1 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 0LL, &v10);
      if ( v4 < 0 )
        return (unsigned int)v4;
      v4 = sub_1804447CC(a1, v10);
      if ( v4 >= 0 )
        v4 = sub_1804448C8(a1, v10, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      v8 = 0;
    }
  }
  if ( v4 >= 0 )
    return !v8;
  return (unsigned int)v4;
}
