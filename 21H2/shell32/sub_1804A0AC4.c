/*
 * XREFs of sub_1804A0AC4 @ 0x1804A0AC4
 * Callers:
 *     sub_1804A05DC @ 0x1804A05DC (sub_1804A05DC.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     sub_18049EC98 @ 0x18049EC98 (sub_18049EC98.c)
 */

__int64 __fastcall sub_1804A0AC4(__int64 a1)
{
  int *v2; // rax
  int v3; // edi
  int i; // edi
  __int64 v5; // rsi
  __int64 v6; // r8
  unsigned int v7; // eax

  if ( *(_QWORD *)(a1 + 56)
    && (sub_1800C4EE0(*(_QWORD *)(a1 + 56), (__int64)sub_1804A0F60, 0LL), (v2 = *(int **)(a1 + 56)) != 0LL) )
  {
    v3 = *v2;
  }
  else
  {
    v3 = 0;
  }
  for ( i = v3 - 1; (unsigned int)sub_18049EC98(a1) && i > 0; --i )
  {
    v5 = sub_180040E20(*(_QWORD *)(a1 + 56), i - 1);
    v6 = sub_180040E20(*(_QWORD *)(a1 + 56), i);
    if ( !(unsigned int)((*(_QWORD *)v5 - *(_QWORD *)v6) / 24LL) )
    {
      v7 = *(_DWORD *)(v5 + 8);
      if ( v7 >= *(_DWORD *)(v6 + 8) )
        v7 = *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v5 + 8) = v7;
      sub_18004C7D0(*(int **)(a1 + 56), i);
    }
  }
  return (unsigned int)sub_18049EC98(a1) == 0 ? 0x80004004 : 0;
}
