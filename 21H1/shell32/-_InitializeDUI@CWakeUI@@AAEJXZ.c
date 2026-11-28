/*
 * XREFs of ?_InitializeDUI@CWakeUI@@AAEJXZ @ 0x69C42ED5
 * Callers:
 *     ?CreateAndShow@CWakeUI@@UAGJPAUHWND__@@PBGPAUIWakeUIEvents@@@Z @ 0x69C426A0 (-CreateAndShow@CWakeUI@@UAGJPAUHWND__@@PBGPAUIWakeUIEvents@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CWakeUI::_InitializeDUI(CWakeUI *this)
{
  int inited; // esi

  inited = InitProcessPriv(14, &_ImageBase, 1, 1, 1);
  if ( inited >= 0 )
  {
    inited = InitThread(65538);
    if ( inited < 0 )
      UnInitProcessPriv(&_ImageBase);
    else
      *((_BYTE *)this + 20) = 1;
  }
  return inited;
}
