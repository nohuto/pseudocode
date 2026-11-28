/*
 * XREFs of sub_1800CAB58 @ 0x1800CAB58
 * Callers:
 *     sub_1800CAAE8 @ 0x1800CAAE8 (sub_1800CAAE8.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800CAB58(__int64 a1)
{
  _WORD *v1; // rbx
  __int64 v2; // r8
  _WORD *v3; // rdx
  __int16 v4; // ax
  _WORD *v5; // rax
  __int64 result; // rax
  char v7[16]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (_WORD *)(a1 + 1148);
  v2 = 32LL;
  v3 = (_WORD *)(a1 + 1148);
  do
  {
    if ( v2 == -2147483614 )
      break;
    v4 = *(_WORD *)((char *)v3 + (_QWORD)&aTranscodedimag_0[-574] - a1);
    if ( !v4 )
      break;
    *v3++ = v4;
    --v2;
  }
  while ( v2 );
  v5 = v3 - 1;
  if ( v2 )
    v5 = v3;
  *v5 = 0;
  result = v2 == 0 ? 0x8007007A : 0;
  if ( *(int *)(a1 + 624) >= 0 )
  {
    result = sub_180093F10(v7, 5LL, (const char *)L"_%3.3d");
    if ( (int)result >= 0 )
      return sub_1800AF960(v1, 32LL, (__int64)v7);
  }
  return result;
}
