/*
 * XREFs of SHELL32_818_0 @ 0x1801E6554
 * Callers:
 *     SHELL32_818 @ 0x1801E4640 (SHELL32_818.c)
 *     SHELL32_819 @ 0x1801E47B0 (SHELL32_819.c)
 *     sub_1801E6CF0 @ 0x1801E6CF0 (sub_1801E6CF0.c)
 *     sub_180214560 @ 0x180214560 (sub_180214560.c)
 *     sub_180225C60 @ 0x180225C60 (sub_180225C60.c)
 *     SHELL32_831 @ 0x18023ED20 (SHELL32_831.c)
 *     sub_180261828 @ 0x180261828 (sub_180261828.c)
 *     sub_180261904 @ 0x180261904 (sub_180261904.c)
 *     sub_180261A64 @ 0x180261A64 (sub_180261A64.c)
 *     sub_180262CD0 @ 0x180262CD0 (sub_180262CD0.c)
 *     sub_180263BB0 @ 0x180263BB0 (sub_180263BB0.c)
 *     sub_18035F258 @ 0x18035F258 (sub_18035F258.c)
 *     SHELL32_SimpleRatingToFilterCondition_0 @ 0x1803EF390 (SHELL32_SimpleRatingToFilterCondition_0.c)
 *     sub_180534984 @ 0x180534984 (sub_180534984.c)
 *     sub_180545984 @ 0x180545984 (sub_180545984.c)
 *     sub_180545DD8 @ 0x180545DD8 (sub_180545DD8.c)
 * Callees:
 *     sub_1801E43B0 @ 0x1801E43B0 (sub_1801E43B0.c)
 *     sub_1801E5D44 @ 0x1801E5D44 (sub_1801E5D44.c)
 */

__int64 __fastcall SHELL32_818_0(
        const OLECHAR *a1,
        const OLECHAR *a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall ***a5)(_QWORD, const IID *, __int64),
        IID *riid,
        void **ppv)
{
  int v11; // edi
  HANDLE ProcessHeap; // rax
  _QWORD *v13; // rax
  void *v14; // rbx

  v11 = -2147024882;
  *ppv = 0LL;
  ProcessHeap = GetProcessHeap();
  v13 = HeapAlloc(ProcessHeap, 8u, 0x50uLL);
  v14 = v13;
  if ( v13 )
  {
    *((_DWORD *)v13 + 4) = 1;
    *v13 = off_1805D5BE8;
    v13[1] = off_1805D5BA0;
    v13[9] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    if ( a1 && a5 )
      v11 = sub_1801E5D44((__int64)v14, a1, a2, a3, a4, a5);
    else
      v11 = 0;
    if ( v11 >= 0 )
      v11 = QISearch(v14, &stru_1805D0120, riid, ppv);
    sub_1801E43B0((volatile signed __int32 *)v14);
  }
  return (unsigned int)v11;
}
