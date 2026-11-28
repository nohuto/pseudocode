/*
 * XREFs of ?UIActivateIO@CToolBand@@UAGJHPAUtagMSG@@@Z @ 0x69CDB4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::UIActivateIO(CToolBand *this, int a2, struct tagMSG *a3)
{
  if ( (*((_BYTE *)this + 32) & 1) == 0 )
    return 1;
  if ( a2 )
  {
    IUnknown_OnFocusChangeIS(*((_DWORD *)this - 2), this != (CToolBand *)12 ? this : 0, 1);
    SetFocus(*((HWND *)this + 6));
  }
  return 0;
}
