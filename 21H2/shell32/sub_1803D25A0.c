/*
 * XREFs of sub_1803D25A0 @ 0x1803D25A0
 * Callers:
 *     sub_1803D2610 @ 0x1803D2610 (sub_1803D2610.c)
 * Callees:
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 *     sub_1803D3B64 @ 0x1803D3B64 (sub_1803D3B64.c)
 */

__int64 __fastcall sub_1803D25A0(__int64 a1, int a2, unsigned __int16 a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // rdi
  unsigned int v6; // ebx
  int v7; // edx
  unsigned int v8; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v6 = 0;
  v10[0] = 0LL;
  v7 = a2 - 279;
  if ( v7 )
  {
    if ( v7 == 9 )
    {
      v8 = sub_1803D3B64(a1, a3, v10);
      v5 = v10[0];
      v6 = v8;
    }
    else
    {
      v6 = -2147467263;
    }
  }
  else
  {
    sub_1803D2868(a1, *(_QWORD *)(a1 + 56));
  }
  if ( a5 )
    *a5 = v5;
  return v6;
}
