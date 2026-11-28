/*
 * XREFs of sub_1801DC49C @ 0x1801DC49C
 * Callers:
 *     sub_1801DB284 @ 0x1801DB284 (sub_1801DB284.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 */

unsigned __int8 *__fastcall sub_1801DC49C(unsigned __int8 **a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // r10
  __int64 v3; // r9
  __int64 v6; // rax
  bool v7; // cf
  unsigned int v8; // r8d
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // r11
  unsigned __int8 *v11; // rdi
  unsigned __int8 *v12; // rbx
  _BYTE v13[32]; // [rsp+20h] [rbp-38h]

  v2 = *a1;
  v3 = 0LL;
  if ( !*a1 )
    return 0LL;
  v6 = 0LL;
  v7 = 1;
  do
  {
    if ( !v7 )
      _report_rangecheckfailure();
    v13[v6++] = 0;
    v7 = (unsigned __int64)v6 < 0x20;
  }
  while ( v6 < 32 );
  do
  {
    v8 = *a2++;
    v13[(unsigned __int64)v8 >> 3] |= 1 << (v8 & 7);
  }
  while ( (_BYTE)v8 );
  v9 = *v2;
  if ( ((unsigned __int8)(1 << (*v2 & 7)) & v13[(unsigned __int64)*v2 >> 3]) != 0 )
  {
    v10 = *v2;
    do
    {
      v9 = v10;
      if ( !v10 )
        break;
      v10 = *++v2;
      v9 = *v2;
    }
    while ( ((unsigned __int8)(1 << (*v2 & 7)) & v13[(unsigned __int64)*v2 >> 3]) != 0 );
  }
  v11 = v2;
  v12 = v2;
  while ( v9 )
  {
    if ( ((unsigned __int8)(1 << (v9 & 7)) & v13[(unsigned __int64)v9 >> 3]) != 0 )
    {
      *v2++ = 0;
      break;
    }
    v9 = *++v2;
  }
  *a1 = v2;
  if ( v12 != v2 )
    return v11;
  return (unsigned __int8 *)v3;
}
