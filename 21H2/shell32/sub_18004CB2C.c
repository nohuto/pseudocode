/*
 * XREFs of sub_18004CB2C @ 0x18004CB2C
 * Callers:
 *     sub_18004CA40 @ 0x18004CA40 (sub_18004CA40.c)
 *     sub_18057CA00 @ 0x18057CA00 (sub_18057CA00.c)
 * Callees:
 *     sub_18004CB94 @ 0x18004CB94 (sub_18004CB94.c)
 */

__int64 __fastcall sub_18004CB2C(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned int ProcessHeap; // eax
  int v5; // edx
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  ProcessHeap = (unsigned int)GetProcessHeap();
  if ( (int)sub_18004CB94(ProcessHeap, v5, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 20), v2, (__int64)&v7) < 0 )
    return 0LL;
  *(_QWORD *)(a1 + 8) = v7;
  result = 1LL;
  *(_DWORD *)(a1 + 16) = v2;
  return result;
}
