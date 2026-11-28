/*
 * XREFs of sub_180228960 @ 0x180228960
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180228960(__int64 a1, __int64 a2, BSTR *a3)
{
  __int64 result; // rax
  const OLECHAR *v6; // rcx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 168) )
  {
    if ( *(_QWORD *)(a1 + 176) )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 32) + 112LL))(
                 *(_QWORD *)(a1 + 32),
                 a2,
                 &v7);
      if ( (int)result >= 0 )
      {
        if ( v7 == 1 )
        {
LABEL_8:
          v6 = *(const OLECHAR **)(a1 + 160);
          return sub_1800AA39C(v6, a3);
        }
        if ( v7 != 2 )
        {
          if ( v7 != 3 )
          {
            if ( v7 == 4 )
              goto LABEL_8;
LABEL_12:
            v6 = *(const OLECHAR **)(a1 + 176);
            return sub_1800AA39C(v6, a3);
          }
          if ( (*(_BYTE *)(a1 + 56) & 4) != 0 )
            goto LABEL_12;
        }
        v6 = *(const OLECHAR **)(a1 + 168);
        return sub_1800AA39C(v6, a3);
      }
    }
  }
  return result;
}
