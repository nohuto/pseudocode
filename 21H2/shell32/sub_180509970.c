/*
 * XREFs of sub_180509970 @ 0x180509970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180509D54 @ 0x180509D54 (sub_180509D54.c)
 */

__int64 __fastcall sub_180509970(__int64 a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_180509D54(*(unsigned int *)(a1 + 16));
  if ( (int)result < 0 )
    return sub_180121B74((int)retaddr, 156, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", result);
  return result;
}
