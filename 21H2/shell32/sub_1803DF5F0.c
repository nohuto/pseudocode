/*
 * XREFs of sub_1803DF5F0 @ 0x1803DF5F0
 * Callers:
 *     sub_180287CE0 @ 0x180287CE0 (sub_180287CE0.c)
 *     sub_1803E18C4 @ 0x1803E18C4 (sub_1803E18C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045C63C @ 0x18045C63C (sub_18045C63C.c)
 */

__int64 __fastcall sub_1803DF5F0(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v4; // [rsp+24h] [rbp-Ch] BYREF

  result = (*(__int64 (__fastcall **)(__int64, int *, unsigned int *))(*(_QWORD *)a1 + 288LL))(a1, &v3, &v4);
  if ( (int)result >= 0 )
  {
    if ( v3 > 0 )
    {
      if ( v3 <= 2 )
        goto LABEL_13;
      if ( v3 != 3 )
      {
        if ( v3 == 4 )
        {
          v3 = 6;
          v4 = 48;
          goto LABEL_16;
        }
        if ( v3 != 5 )
        {
          if ( v3 == 6 )
          {
            v3 = 8;
            v4 = 32;
            goto LABEL_16;
          }
          if ( v3 != 7 )
          {
            if ( v3 == 8 )
            {
              v3 = 5;
              v4 = 96;
LABEL_16:
              sub_18045C63C(a1, 3LL);
              return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 280LL))(
                       a1,
                       (unsigned int)v3,
                       v4);
            }
            goto LABEL_14;
          }
        }
LABEL_13:
        v3 = 3;
LABEL_15:
        v4 = 16;
        goto LABEL_16;
      }
    }
LABEL_14:
    v3 = 4;
    goto LABEL_15;
  }
  return result;
}
