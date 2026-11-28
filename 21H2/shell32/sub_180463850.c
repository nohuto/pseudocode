/*
 * XREFs of sub_180463850 @ 0x180463850
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046A1C4 @ 0x18046A1C4 (sub_18046A1C4.c)
 *     sub_18046B178 @ 0x18046B178 (sub_18046B178.c)
 */

__int64 __fastcall sub_180463850(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx

  v8 = sub_18046A1C4(a1, a2, a1 + 16);
  if ( v8 >= 0 )
  {
    v8 = sub_18046A1C4(v7, a3, a1 + 56);
    if ( v8 >= 0 )
      *a4 = (unsigned __int8)sub_18046B178(v9, *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 88));
  }
  return (unsigned int)v8;
}
