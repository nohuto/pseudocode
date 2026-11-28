/*
 * XREFs of sub_1803835E0 @ 0x1803835E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803878B0 @ 0x1803878B0 (sub_1803878B0.c)
 */

__int64 __fastcall sub_1803835E0(int a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  result = 2147942487LL;
  if ( a2 && a3 )
  {
    result = sub_1803878B0(a1 - 16, a2, 0, 0, 0LL, 0LL, (__int64)&v5);
    if ( (int)result >= 0 )
      *a3 = *(_DWORD *)(v5 + 36);
  }
  return result;
}
