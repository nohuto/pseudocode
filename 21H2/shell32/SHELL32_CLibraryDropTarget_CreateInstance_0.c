/*
 * XREFs of SHELL32_CLibraryDropTarget_CreateInstance_0 @ 0x18051EE54
 * Callers:
 *     SHELL32_CLibraryDropTarget_CreateInstance @ 0x1802CBDD0 (SHELL32_CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18047C810 @ 0x18047C810 (sub_18047C810.c)
 *     sub_18051EAE4 @ 0x18051EAE4 (sub_18051EAE4.c)
 */

__int64 __fastcall SHELL32_CLibraryDropTarget_CreateInstance_0(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v8; // edi
  LPVOID v9; // rax
  void *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_1800B8AC0(0x60uLL);
  if ( v9 )
    v10 = (void *)sub_18051EAE4((__int64)v9, a1, a2);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805D1BE0, a3, a4);
    sub_18047C810((__int64)v10);
  }
  return v8;
}
