/*
 * XREFs of sub_1804A0998 @ 0x1804A0998
 * Callers:
 *     sub_1804A1130 @ 0x1804A1130 (sub_1804A1130.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     sub_18049EC98 @ 0x18049EC98 (sub_18049EC98.c)
 *     sub_1804A0DA4 @ 0x1804A0DA4 (sub_1804A0DA4.c)
 */

__int64 __fastcall sub_1804A0998(__int64 a1)
{
  int *v2; // rax
  int v3; // edi
  int i; // edi
  __int64 v5; // rsi
  __int64 v6; // r14
  int v7; // eax
  int v8; // ecx
  int *v9; // rcx

  if ( *(_QWORD *)(a1 + 64)
    && (sub_1800C4EE0(*(_QWORD *)(a1 + 64), (__int64)sub_1804A0D20, 0LL), (v2 = *(int **)(a1 + 64)) != 0LL) )
  {
    v3 = *v2;
  }
  else
  {
    v3 = 0;
  }
  for ( i = v3 - 1; (unsigned int)sub_18049EC98(a1) && i > 0; --i )
  {
    v5 = sub_180040E20(*(_QWORD *)(a1 + 64), i - 1);
    v6 = sub_180040E20(*(_QWORD *)(a1 + 64), i);
    v7 = sub_1804A0DA4(v5, v6, 0LL);
    if ( !v7 )
    {
      v8 = *(_DWORD *)(v5 + 8);
      if ( v8 >= *(_DWORD *)(v6 + 8) )
        v8 = *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v5 + 8) = v8;
      if ( *(_DWORD *)(v5 + 16) || *(_DWORD *)(v6 + 16) )
        v7 = 1;
      *(_DWORD *)(v5 + 16) = v7;
      CoTaskMemFree(*(LPVOID *)v6);
      v9 = *(int **)(a1 + 64);
      --dword_1807026C0;
      sub_18004C7D0(v9, i);
    }
  }
  return (unsigned int)sub_18049EC98(a1) == 0 ? 0x80004004 : 0;
}
