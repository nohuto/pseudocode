/*
 * XREFs of sub_180225C60 @ 0x180225C60
 * Callers:
 *     sub_180226A88 @ 0x180226A88 (sub_180226A88.c)
 *     sub_180266254 @ 0x180266254 (sub_180266254.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 *     SHELL32_816 @ 0x180225DF0 (SHELL32_816.c)
 */

__int64 __fastcall sub_180225C60(
        const OLECHAR *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        int a6,
        void **ppv)
{
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-40h] BYREF

  v10 = -2147024809;
  *ppv = 0LL;
  if ( a4 )
  {
    if ( a4 == 1 )
    {
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const IID *, void **))*a5)(*a5, &stru_180634838, ppv);
    }
    else
    {
      v10 = sub_1801E3010((__int64)a1, a2, &v14);
      if ( v10 >= 0 )
      {
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= a4 )
            break;
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)a5[v11] + 88LL))(a5[v11], &v13);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, v13);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          v11 = (unsigned int)(v11 + 1);
        }
        while ( v10 >= 0 );
        if ( v10 >= 0 )
        {
          v10 = SHELL32_816(1LL, v14, &stru_180619E58, &v13);
          if ( v10 >= 0 )
          {
            v10 = SHELL32_818_0(
                    a1,
                    0LL,
                    a2,
                    0,
                    (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v13,
                    (IID *)&stru_180634838,
                    ppv);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  return (unsigned int)v10;
}
