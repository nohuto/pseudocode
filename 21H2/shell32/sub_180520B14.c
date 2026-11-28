/*
 * XREFs of sub_180520B14 @ 0x180520B14
 * Callers:
 *     sub_18051FC2C @ 0x18051FC2C (sub_18051FC2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035DA1C @ 0x18035DA1C (sub_18035DA1C.c)
 *     sub_18053AED0 @ 0x18053AED0 (sub_18053AED0.c)
 */

__int64 __fastcall sub_180520B14(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax
  int v4; // edi
  unsigned int i; // ebx
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-10h] BYREF

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int64, const IID *, __int64 *))(*a1 + 96))(a1, 32LL, &stru_18061F1D8, &v7) < 0 )
    goto LABEL_5;
  sub_18053AED0(v7, &xmmword_180678078, &v9);
  if ( v9 )
    v1 = 3;
  (*(void (**)(void))(*(_QWORD *)v7 + 16LL))();
  if ( v1 == 1 )
  {
LABEL_5:
    v3 = *a1;
    v9 = 0;
    if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v3 + 104))(a1, &v9) >= 0 && v9 )
    {
      v4 = 0;
      for ( i = 0; i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a1 + 112))(a1, i, &v8) >= 0 )
        {
          if ( sub_18035DA1C(v8) )
            ++v4;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      if ( v4 == v9 )
        return 3;
      else
        return (unsigned int)(v4 != 0) + 1;
    }
  }
  return v1;
}
