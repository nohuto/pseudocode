/*
 * XREFs of sub_180557000 @ 0x180557000
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 */

__int64 __fastcall sub_180557000(__int64 a1, _WORD *a2, int *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  int v7; // r10d
  int v8; // eax

  v7 = ~(unsigned __int8)(*(_DWORD *)(a1 + 368) >> 2) & 0x20;
  *a5 = 0;
  *a3 = v7;
  *a6 = -1;
  *a4 = 4;
  v8 = *(_DWORD *)(a1 + 408);
  if ( (v8 & 0x800) != 0
    && (v8 & 1) == 0
    && (unsigned int)sub_18008A1F8(*(IShellFolder **)(a1 + 216), a2, (__int64)a3, 0x20000000) )
  {
    *a3 |= 8u;
  }
  return 1LL;
}
