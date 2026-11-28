/*
 * XREFs of sub_18036D3E0 @ 0x18036D3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18036D3E0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10

  v4 = *(int *)(a1 + 12);
  if ( !a4 )
    a4 = *((_QWORD *)&unk_1805F9710 + 5 * v4 + 3);
  return sub_1803704A0(a2, *((_QWORD *)&unk_1805F9710 + 5 * v4 + 2), a3, a4);
}
