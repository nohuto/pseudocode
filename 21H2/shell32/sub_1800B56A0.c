/*
 * XREFs of sub_1800B56A0 @ 0x1800B56A0
 * Callers:
 *     sub_1800B555C @ 0x1800B555C (sub_1800B555C.c)
 * Callees:
 *     sub_1800B55F0 @ 0x1800B55F0 (sub_1800B55F0.c)
 */

__int64 __fastcall sub_1800B56A0(__int64 a1, HKEY a2, int a3)
{
  __int64 result; // rax
  _WORD *v5; // rdx
  __int64 v6; // r8
  __int16 v7; // ax
  _WORD *v8; // rax

  result = sub_1800B55F0(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    v5 = (_WORD *)(a1 + 104);
    v6 = 260LL;
    do
    {
      if ( v6 == -2147483386 )
        break;
      v7 = *(_WORD *)((char *)v5 + (_QWORD)&aUemeCtlcuacoun[-52] - a1);
      if ( !v7 )
        break;
      *v5++ = v7;
      --v6;
    }
    while ( v6 );
    v8 = v5 - 1;
    if ( v6 )
      v8 = v5;
    *v8 = 0;
    result = v6 == 0 ? 0x8007007A : 0;
    if ( v6 )
      *(_DWORD *)(a1 + 632) = 1;
  }
  return result;
}
