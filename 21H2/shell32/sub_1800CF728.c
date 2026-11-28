/*
 * XREFs of sub_1800CF728 @ 0x1800CF728
 * Callers:
 *     sub_1800CF414 @ 0x1800CF414 (sub_1800CF414.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 *     sub_1802201D8 @ 0x1802201D8 (sub_1802201D8.c)
 * Callees:
 *     sub_1800270F8 @ 0x1800270F8 (sub_1800270F8.c)
 */

__int64 __fastcall sub_1800CF728(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  _WORD *v5; // rax

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 || (v5 = *(_WORD **)(a1 + 720)) == 0LL || !*v5 || *(_QWORD *)(a1 + 560) )
  {
    *(_DWORD *)(a1 + 1008) = -2;
    v3 = -2;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 1008);
  }
  if ( !v3 )
  {
    v3 = (unsigned int)sub_1800270F8(*(IUnknown **)(a1 + 728)) != 0 ? 1 : -2;
    *(_DWORD *)(a1 + 1008) = v3;
  }
  LOBYTE(v1) = v3 != -2;
  return v1;
}
