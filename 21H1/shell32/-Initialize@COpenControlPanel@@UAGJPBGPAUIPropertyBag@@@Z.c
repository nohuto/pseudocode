/*
 * XREFs of ?Initialize@COpenControlPanel@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69AF0F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenControlPanel::Initialize(LPVOID *this, const unsigned __int16 *a2, IPropertyBag *propBag)
{
  if ( propBag )
  {
    CoTaskMemFree(this[2]);
    CoTaskMemFree(this[3]);
    PSPropertyBag_ReadStrAlloc(propBag, L"ControlPanelName", (PWSTR *)this + 2);
    PSPropertyBag_ReadStrAlloc(propBag, L"ControlPanelPage", (PWSTR *)this + 3);
  }
  return 0;
}
