/*
 * XREFs of sub_1800F74A0 @ 0x1800F74A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_18005F150 @ 0x18005F150 (sub_18005F150.c)
 *     sub_1800F7620 @ 0x1800F7620 (sub_1800F7620.c)
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 *     sub_1800F7A64 @ 0x1800F7A64 (sub_1800F7A64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F74A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, LPVOID *a6, _DWORD *a7)
{
  int v10; // ebx
  unsigned int v11; // eax
  __int64 v13; // [rsp+40h] [rbp-68h] BYREF
  __int64 v14; // [rsp+48h] [rbp-60h] BYREF
  LPVOID v15; // [rsp+50h] [rbp-58h] BYREF
  WCHAR pszSrc; // [rsp+58h] [rbp-50h] BYREF

  v10 = -2147024809;
  if ( a6 )
  {
    if ( a4 )
    {
      v13 = a4;
      *a6 = 0LL;
      v10 = sub_1800F7A64(&v13, &pszSrc, 4LL, 1LL);
      if ( v10 >= 0 )
      {
        v11 = StrToIntW(&pszSrc);
        switch ( v11 )
        {
          case 4u:
            v11 = 2;
            break;
          case 0xAu:
            v11 = 5;
            break;
          case 0xBu:
            v11 = 0;
            break;
        }
        v10 = sub_1800F7620(v11, a6);
        if ( v10 >= 0 )
        {
          if ( v13 )
          {
            v10 = sub_1800F7790(a1, *a6, a3, &stru_18061F0F8, &v14);
            if ( v10 < 0 )
              goto LABEL_19;
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD, LPVOID *, _DWORD *))(*(_QWORD *)v14 + 24LL))(
                    v14,
                    a2,
                    a3,
                    v13,
                    0LL,
                    &v15,
                    a7);
            if ( v10 >= 0 )
              v10 = sub_18005F150(*a6, v15, a6);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            if ( v10 < 0 )
LABEL_19:
              sub_180059218((volatile __int64 *)a6, 0LL);
          }
          else if ( a7 && *a7 && *a6 )
          {
            *a7 &= 0xA0000004;
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
