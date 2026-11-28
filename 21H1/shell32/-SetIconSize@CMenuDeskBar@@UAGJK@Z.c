/*
 * XREFs of ?SetIconSize@CMenuDeskBar@@UAGJK@Z @ 0x69CD1BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuDeskBar::SetIconSize(CMenuDeskBar *this, unsigned int a2)
{
  *((_DWORD *)this + 10) = a2;
  return IUnknown_QueryServiceExec(
           *((_DWORD *)this - 13),
           &SID_SMenuBandChild,
           &CLSID_MenuBand,
           16,
           (a2 != 1) + 1,
           0,
           0);
}
