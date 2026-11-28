/*
 * XREFs of sub_1803330BC @ 0x1803330BC
 * Callers:
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803330BC(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)(a1 + 880) )
    return 2147549183LL;
  *(_QWORD *)(a1 + 880) = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 888) = 10000;
  return result;
}
