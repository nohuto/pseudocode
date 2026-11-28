/*
 * XREFs of sub_18045859C @ 0x18045859C
 * Callers:
 *     sub_180459908 @ 0x180459908 (sub_180459908.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045859C(__int64 a1, __int64 a2)
{
  __int64 i; // r9
  __int64 result; // rax

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
  {
    *(_DWORD *)(a2 + 8 * i) += **(_DWORD **)(a1 + 40);
    result = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a2 + 8 * i + 4) += *(_DWORD *)(result + 4);
  }
  return result;
}
