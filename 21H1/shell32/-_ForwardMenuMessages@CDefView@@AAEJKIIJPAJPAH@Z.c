/*
 * XREFs of ?_ForwardMenuMessages@CDefView@@AAEJKIIJPAJPAH@Z @ 0x69A4BCA1
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 *     ?_OnMenuMessage@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x69A50708 (-_OnMenuMessage@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDefView::_ForwardMenuMessages(
        CDefView *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int *a6,
        int *a7)
{
  int v7; // edx

  if ( a2 - 30977 > 0x1FE )
  {
    if ( a2 - 30464 > 0x200 )
    {
      v7 = -2147467259;
      if ( a7 )
        *a7 = 0;
    }
    else
    {
      v7 = 0;
      if ( a7 )
        *a7 = 1;
      if ( a2 - 30971 > 5 )
        return SHForwardContextMenuMsg(*((_DWORD *)this + 80), a3, a4, a5, a6, 1);
    }
  }
  else
  {
    v7 = 0;
    if ( a7 )
      *a7 = 1;
    if ( a2 - 31482 > 5 )
      return SHForwardContextMenuMsg(*((_DWORD *)this + 81), a3, a4, a5, a6, 1);
  }
  return v7;
}
