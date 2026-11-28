/*
 * XREFs of sub_1804D06C4 @ 0x1804D06C4
 * Callers:
 *     sub_1804CFB94 @ 0x1804CFB94 (sub_1804CFB94.c)
 *     sub_1804D0190 @ 0x1804D0190 (sub_1804D0190.c)
 *     sub_1804D0900 @ 0x1804D0900 (sub_1804D0900.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

int __fastcall sub_1804D06C4(__int64 a1, int a2)
{
  char *v4; // rax

  v4 = (char *)sub_1800B8AC0(0x14uLL);
  if ( v4 )
  {
    *(_DWORD *)v4 = a2;
    *(_OWORD *)(v4 + 4) = *(_OWORD *)(a1 + 72);
    LODWORD(v4) = PostMessageW(*(HWND *)(a1 + 24), 0x418u, *(unsigned int *)(a1 + 104), (LPARAM)v4);
  }
  return (int)v4;
}
