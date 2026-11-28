/*
 * XREFs of ?SetItemAlloc@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@UAGJPAUIMalloc@@@Z @ 0x698E4630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemIDFactory<PUBITEMID,427165698>::SetItemAlloc(int a1, IUnknown *punk)
{
  IUnknown_Set((IUnknown **)(a1 + 4), punk);
  return 0;
}
