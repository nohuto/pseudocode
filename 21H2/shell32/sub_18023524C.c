/*
 * XREFs of sub_18023524C @ 0x18023524C
 * Callers:
 *     sub_18023C758 @ 0x18023C758 (sub_18023C758.c)
 * Callees:
 *     SHELL32_76 @ 0x1801DA8E0 (SHELL32_76.c)
 */

__int64 __fastcall sub_18023524C(__int64 a1, void *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  memset((char *)v7 + 4, 0, 28);
  v4 = -2147024882;
  LODWORD(v7[0]) = 32;
  if ( (unsigned int)SHELL32_76(a2, (__int64)v7) )
  {
    v5 = v7[2];
    v4 = 0;
    *(_QWORD *)(a1 + 16) = v7[2];
    *(_QWORD *)(a1 + 24) = v5;
  }
  return v4;
}
