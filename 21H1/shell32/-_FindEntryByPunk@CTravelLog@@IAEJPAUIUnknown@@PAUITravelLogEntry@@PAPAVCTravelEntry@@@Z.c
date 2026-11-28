/*
 * XREFs of ?_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z @ 0x69B868E9
 * Callers:
 *     ?DeleteEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@@Z @ 0x69B854D0 (-DeleteEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@@Z.c)
 *     ?InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z @ 0x69B85C70 (-InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z.c)
 *     ?TravelToEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@@Z @ 0x69B86540 (-TravelToEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z @ 0x69B84F93 (-CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z.c)
 */

int __thiscall CTravelLog::_FindEntryByPunk(
        CTravelLog *this,
        struct IUnknown *a2,
        struct ITravelLogEntry *a3,
        struct IUnknown **a4)
{
  BOOL v5; // edi
  struct IUnknown *v6; // esi

  v5 = 1;
  v6 = (struct IUnknown *)*((_DWORD *)this + 8);
  if ( SHIsSameObject(a3, *((_DWORD ***)this + 6)) )
  {
    *a4 = (struct IUnknown *)*((_DWORD *)this + 6);
  }
  else
  {
    while ( 1 )
    {
      if ( !v6 )
      {
        *a4 = 0;
        return -2147467259;
      }
      if ( CTravelEntry::CanInvoke(v6, a2, v5) && SHIsSameObject(v6, a3) )
        break;
      v5 = v5 && v6[5].__vftable == (IUnknown_vtbl *)2;
      v6 = (struct IUnknown *)v6[18].__vftable;
    }
    *a4 = v6;
  }
  return 0;
}
