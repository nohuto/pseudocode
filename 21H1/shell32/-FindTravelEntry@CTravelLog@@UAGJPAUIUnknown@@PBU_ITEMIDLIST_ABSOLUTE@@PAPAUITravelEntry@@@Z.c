/*
 * XREFs of ?FindTravelEntry@CTravelLog@@UAGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUITravelEntry@@@Z @ 0x69B85780
 * Callers:
 *     ?FindTravelEntryWithUrl@CTravelLog@@UAGJPAUIUnknown@@IPAGPAPAUITravelEntry@@@Z @ 0x69B857D0 (-FindTravelEntryWithUrl@CTravelLog@@UAGJPAUIUnknown@@IPAGPAPAUITravelEntry@@@Z.c)
 * Callees:
 *     ?_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z @ 0x69B86889 (-_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z.c)
 */

HRESULT __stdcall CTravelLog::FindTravelEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct ITravelEntry **ppv)
{
  void *that; // [esp+0h] [ebp-4h] BYREF

  that = (void *)*((_DWORD *)this + 8);
  CTravelLog::_FindEntryByPidl(this, a2, a3, (struct CTravelEntry **)&that);
  if ( that )
    return QISearch(that, &stru_698032E0, &_GUID_f46edb3b_bc2f_11d0_9412_00aa00a3ebd3, (void **)ppv);
  *ppv = 0;
  return -2147467259;
}
