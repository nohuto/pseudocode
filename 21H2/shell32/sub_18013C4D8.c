/*
 * XREFs of sub_18013C4D8 @ 0x18013C4D8
 * Callers:
 *     sub_180147858 @ 0x180147858 (sub_180147858.c)
 * Callees:
 *     sub_180147720 @ 0x180147720 (sub_180147720.c)
 *     sub_1801488D8 @ 0x1801488D8 (sub_1801488D8.c)
 */

__int64 __fastcall sub_18013C4D8(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  char v5; // si
  __int64 v6; // rbx

  v3 = *a2;
  LOBYTE(a3) = 10;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v3;
  v5 = *((_BYTE *)a2 + 9);
  LOBYTE(a2) = v5 == 0;
  if ( (unsigned __int8)sub_1801488D8(a1, a2, a3) )
  {
    v6 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v6 + 2072) < *(_QWORD *)(v6 + 2080) || (unsigned __int8)sub_180147720(*(_QWORD *)(a1 + 144), 1LL) )
      *(_BYTE *)(*(_QWORD *)(v6 + 2072))++ = v5;
  }
  return a1;
}
