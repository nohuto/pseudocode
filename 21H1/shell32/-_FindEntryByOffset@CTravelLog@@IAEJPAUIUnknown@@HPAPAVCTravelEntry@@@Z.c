/*
 * XREFs of ?_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z @ 0x69903A40
 * Callers:
 *     ?GetTravelEntry@CTravelLog@@UAGJPAUIUnknown@@HPAPAUITravelEntry@@@Z @ 0x699039C0 (-GetTravelEntry@CTravelLog@@UAGJPAUIUnknown@@HPAPAUITravelEntry@@@Z.c)
 *     ?DeleteIndexEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B85570 (-DeleteIndexEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?GetToolTipText@CTravelLog@@UAGJPAUIUnknown@@HHPAGK@Z @ 0x69B85A30 (-GetToolTipText@CTravelLog@@UAGJPAUIUnknown@@HHPAGK@Z.c)
 *     ?Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B86430 (-Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z @ 0x69B86B5B (-_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z @ 0x69B84F93 (-CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z.c)
 */

int __thiscall CTravelLog::_FindEntryByOffset(CTravelLog *this, struct IUnknown *a2, int a3, struct IUnknown **a4)
{
  struct IUnknown *v4; // esi
  int v5; // edi
  BOOL v6; // ebx

  v4 = (struct IUnknown *)*((_DWORD *)this + 6);
  v5 = a3;
  v6 = 1;
  if ( a3 < 0 )
  {
    while ( v4 )
    {
      v4 = (struct IUnknown *)v4[17].__vftable;
      if ( v4 && CTravelEntry::CanInvoke(v4, a2, v6) )
      {
        ++v5;
        v6 = v6 && v4[5].__vftable == (IUnknown_vtbl *)2;
      }
      if ( !v5 )
        goto LABEL_8;
    }
    goto LABEL_4;
  }
  if ( a3 > 0 )
  {
    while ( v4 )
    {
      v4 = (struct IUnknown *)v4[18].__vftable;
      if ( v4 && CTravelEntry::CanInvoke(v4, a2, v6) )
      {
        --v5;
        v6 = v6 && v4[5].__vftable == (IUnknown_vtbl *)2;
      }
      if ( !v5 )
        goto LABEL_8;
    }
    goto LABEL_4;
  }
LABEL_8:
  if ( !v4 )
  {
LABEL_4:
    *a4 = 0;
    return -2147467259;
  }
  *a4 = v4;
  return 0;
}
