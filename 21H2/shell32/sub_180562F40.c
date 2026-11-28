/*
 * XREFs of sub_180562F40 @ 0x180562F40
 * Callers:
 *     sub_180570A00 @ 0x180570A00 (sub_180570A00.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180562F40(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  if ( (*(_DWORD *)(a1 + 368) & 0x2000) != 0 || !a3 || (*(_BYTE *)(a3 + 16) & 1) != 0 )
    return -1;
  else
    return sub_180560ED0(*(_WORD ***)(a3 + 24), *(IShellFolder **)(a1 + 216), a4);
}
