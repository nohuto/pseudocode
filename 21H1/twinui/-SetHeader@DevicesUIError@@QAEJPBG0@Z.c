/*
 * XREFs of ?SetHeader@DevicesUIError@@QAEJPBG0@Z @ 0x1040584B
 * Callers:
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z @ 0x10406174 (-_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall DevicesUIError::SetHeader(DevicesUIError *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // esi
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // edi
  int result; // eax

  v4 = StrToID(L"eAppName");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = StrToID(L"eGeneralError");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  result = DirectUI::Element::SetContentString(Descendent, a2);
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(v7, a3);
  return result;
}
