/*
 * XREFs of sub_180087F78 @ 0x180087F78
 * Callers:
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 * Callees:
 *     sub_180088048 @ 0x180088048 (sub_180088048.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     vsnprintf @ 0x180115538 (vsnprintf.c)
 */

__int64 sub_180087F78(_QWORD a1, const char *a2, ...)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rax
  _BYTE v6[16]; // [rsp+30h] [rbp-248h] BYREF
  _WORD *v7; // [rsp+40h] [rbp-238h]
  int v8; // [rsp+48h] [rbp-230h]
  int v9; // [rsp+4Ch] [rbp-22Ch]
  _WORD DstBuf[259]; // [rsp+50h] [rbp-228h] BYREF
  __int16 v11; // [rsp+256h] [rbp-22h]
  void *retaddr; // [rsp+278h] [rbp+0h]
  __int64 v13; // [rsp+290h] [rbp+18h] BYREF
  va_list va; // [rsp+290h] [rbp+18h]
  va_list va1; // [rsp+298h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v13 = va_arg(va1, _QWORD);
  v2 = vsnprintf((char *)DstBuf, 0x103uLL, a2, va);
  if ( v2 < 0 || (unsigned __int64)v2 > 0x103 )
  {
    v11 = 0;
    sub_1800D1940(retaddr, 65LL, "onecore\\internal\\shell\\inc\\userchoicecore.h", 2147942522LL);
    return 2147942522LL;
  }
  else
  {
    if ( v2 == 259LL )
      v11 = 0;
    if ( (qword_180705B40 & 0x8000000000LL) != 0 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( DstBuf[v4] );
      v9 = 0;
      v8 = 2 * v4 + 2;
      v7 = DstBuf;
      sub_180088048(DstBuf, &unk_18061ED68, v3, 2LL, v6);
    }
    return 0LL;
  }
}
