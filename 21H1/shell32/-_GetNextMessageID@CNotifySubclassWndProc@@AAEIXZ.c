/*
 * XREFs of ?_GetNextMessageID@CNotifySubclassWndProc@@AAEIXZ @ 0x698D17F3
 * Callers:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z @ 0x698D15B9 (-_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CNotifySubclassWndProc::_GetNextMessageID(CNotifySubclassWndProc *this)
{
  unsigned int result; // eax

  result = *((_DWORD *)this + 3);
  if ( result )
  {
    *((_DWORD *)this + 3) = ++result;
    if ( result > 0x83FF )
    {
      result = 0;
      *((_DWORD *)this + 3) = 0;
    }
  }
  return result;
}
