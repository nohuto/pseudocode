/*
 * XREFs of sub_18003EFA0 @ 0x18003EFA0
 * Callers:
 *     sub_18003EF4C @ 0x18003EF4C (sub_18003EF4C.c)
 *     sub_1801D75AC @ 0x1801D75AC (sub_1801D75AC.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_18003EFA0(unsigned int a1, int a2)
{
  __int64 v2; // rax
  int v4; // ebx
  _DWORD *result; // rax

  v2 = 71LL;
  if ( a1 )
    v2 = a1;
  v4 = v2;
  result = LocalAlloc(0x40u, 8 * v2 + 24);
  if ( result )
  {
    *result = v4;
    result[2] = (a2 + 7) & 0xFFFFFFF8;
    *((_QWORD *)result + 2) = &unk_18061A150;
  }
  return result;
}
