/*
 * XREFs of sub_180531874 @ 0x180531874
 * Callers:
 *     sub_18035DC70 @ 0x18035DC70 (sub_18035DC70.c)
 * Callees:
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 *     sub_1800E5254 @ 0x1800E5254 (sub_1800E5254.c)
 */

__int64 sub_180531874(__int64 a1, __int64 a2, ...)
{
  unsigned int v4; // edi
  __int64 result; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = 65;
  do
  {
    v4 *= 2;
    result = sub_1800E5254(a1, v4);
    if ( (int)result >= 0 )
      result = sub_180051DC0(*(_WORD **)(a1 + 136), *(unsigned int *)(a1 + 144), a2, (__int64)va);
  }
  while ( (_DWORD)result == -2147024774 );
  return result;
}
