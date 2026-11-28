/*
 * XREFs of ?DoesVerbUIActivate@CComControlBase@ATL@@QAEHJ@Z @ 0x69C7F352
 * Callers:
 *     ?InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z @ 0x69C806B0 (-InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ATL::CComControlBase::DoesVerbUIActivate(ATL::CComControlBase *this, int a2)
{
  int v2; // edx

  v2 = 0;
  if ( a2 == -4 || !a2 )
    v2 = 1;
  if ( a2 >= -5 && (a2 <= -4 || a2 == -1 || a2 == 0) && !*((_DWORD *)this + 6) )
    return 1;
  return v2;
}
