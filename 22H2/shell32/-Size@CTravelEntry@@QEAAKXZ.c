/*
 * XREFs of ?Size@CTravelEntry@@QEAAKXZ @ 0x1800DAB1C
 * Callers:
 *     ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1800DA9E0 (-AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x1800DAA70 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1803ACDD0 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x1803ADC08 (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 */

__int64 __fastcall CTravelEntry::Size(CTravelEntry *this)
{
  unsigned int v2; // ebx
  const struct _ITEMIDLIST_RELATIVE *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = 144;
  v3 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 7);
  if ( v3 )
    v2 = ILGetSizeAndDepth(v3, 0LL) + 144;
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
    v2 += GlobalSize(v4);
  v5 = (void *)*((_QWORD *)this + 10);
  if ( v5 )
    v2 += LocalSize(v5);
  v6 = (void *)*((_QWORD *)this + 11);
  if ( v6 )
    v2 += LocalSize(v6);
  return v2;
}
