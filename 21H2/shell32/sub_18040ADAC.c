/*
 * XREFs of sub_18040ADAC @ 0x18040ADAC
 * Callers:
 *     sub_18040D1CC @ 0x18040D1CC (sub_18040D1CC.c)
 * Callees:
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 *     sub_18010B28C @ 0x18010B28C (sub_18010B28C.c)
 *     sub_18010FBB4 @ 0x18010FBB4 (sub_18010FBB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18040ADAC(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rcx
  int v7; // ebx
  __int64 v8; // rbx
  _WORD *v9; // rdi
  unsigned __int64 v10; // rax
  int v12; // [rsp+20h] [rbp-38h] BYREF

  v5 = 32LL;
  while ( 1 )
  {
    v7 = sub_18010B28C((__int64)a1, v5, a3);
    if ( v7 < 0 )
      goto LABEL_9;
    v8 = a1[2];
    v9 = (_WORD *)*a1;
    o__set_errno(0LL);
    v7 = sub_180051DC0(v9, v8, a2, a3);
    if ( v7 == -2147024774 )
    {
      o__get_errno(&v12);
      v7 = -2147024809;
      if ( v12 != 22 )
        v7 = -2147024774;
    }
    if ( v7 != -2147024774 )
      break;
    v10 = a1[2];
    v5 = v10 + 32;
    if ( v10 + 32 < v10 )
    {
      v7 = -2147024362;
LABEL_9:
      sub_18010FBB4((__int64)a1);
      return (unsigned int)v7;
    }
  }
  if ( v7 < 0 )
    goto LABEL_9;
  a1[1] = -1LL;
  return (unsigned int)v7;
}
