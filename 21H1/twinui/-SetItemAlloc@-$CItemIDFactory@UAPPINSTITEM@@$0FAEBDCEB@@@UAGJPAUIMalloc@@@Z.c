/*
 * XREFs of ?SetItemAlloc@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@UAGJPAUIMalloc@@@Z @ 0x10305150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemIDFactory<APPINSTITEM,1346449985>::SetItemAlloc(int a1, IUnknown *punk)
{
  IUnknown_Set((IUnknown **)(a1 + 4), punk);
  return 0;
}
