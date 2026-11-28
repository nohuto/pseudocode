/*
 * XREFs of sub_180547158 @ 0x180547158
 * Callers:
 *     sub_18004129C @ 0x18004129C (sub_18004129C.c)
 *     sub_18004C8B0 @ 0x18004C8B0 (sub_18004C8B0.c)
 *     sub_1805470AC @ 0x1805470AC (sub_1805470AC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180547158(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax

  if ( a2 )
  {
    v2 = *(_QWORD *)(a1 + 280);
    if ( *(_DWORD *)(a1 + 296) > a2 || !v2 )
      *(_DWORD *)(a1 + 296) = a2;
    if ( *(_DWORD *)(a1 + 292) < a2 )
      *(_DWORD *)(a1 + 292) = a2;
    *(_QWORD *)(a1 + 280) = v2 + 1;
    *(_QWORD *)(a1 + 272) += a2;
  }
}
