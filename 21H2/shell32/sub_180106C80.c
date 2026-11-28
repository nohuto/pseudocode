/*
 * XREFs of sub_180106C80 @ 0x180106C80
 * Callers:
 *     sub_180106BF4 @ 0x180106BF4 (sub_180106BF4.c)
 *     sub_1802729EC @ 0x1802729EC (sub_1802729EC.c)
 *     sub_18027F6B0 @ 0x18027F6B0 (sub_18027F6B0.c)
 *     SHELL32_877 @ 0x180289F40 (SHELL32_877.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180106D64 @ 0x180106D64 (sub_180106D64.c)
 *     sub_1801096E0 @ 0x1801096E0 (sub_1801096E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180106C80(__int64 a1, __int64 a2, __int64 a3, int a4, IID *riid, void **ppv)
{
  LPVOID v10; // rax
  _DWORD *v11; // rbx
  unsigned int v12; // edi

  *ppv = 0LL;
  if ( a2 )
  {
    v10 = sub_1800B8AC0(0x58uLL);
    if ( v10 )
      v11 = (_DWORD *)sub_180106D64(v10, a1, a2, a3);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v11[20] |= a4;
      v12 = QISearch(v11, &stru_1805C4080, riid, ppv);
      sub_1801096E0(v11 + 2);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v12;
}
