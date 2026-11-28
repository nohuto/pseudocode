/*
 * XREFs of sub_1802A3808 @ 0x1802A3808
 * Callers:
 *     sub_1802A280C @ 0x1802A280C (sub_1802A280C.c)
 * Callees:
 *     sub_18008CD54 @ 0x18008CD54 (sub_18008CD54.c)
 */

__int64 __fastcall sub_1802A3808(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rax
  _DWORD *v4; // rdi

  v2 = 1;
  v3 = (_DWORD *)SHCORE_183(a1, a2, 0LL);
  v4 = v3;
  if ( v3 )
  {
    v2 = sub_18008CD54(v3);
    SHCORE_186(v4);
  }
  return v2;
}
