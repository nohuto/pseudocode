/*
 * XREFs of ?s_ViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992C8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ??_ECListViewHost@@EAEPAXI@Z @ 0x69C013E0 (--_ECListViewHost@@EAEPAXI@Z.c)
 */

int __stdcall CListViewHost::s_ViewSubclassWndProc(
        HWND a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        volatile signed __int32 *a6)
{
  int v6; // ebx

  v6 = 0;
  if ( a6 )
  {
    _InterlockedIncrement(a6 + 18);
    v6 = CListViewHost::_ViewSubclassWndProc((CListViewHost *)a6, a1, a2, a3, a4);
    if ( !_InterlockedDecrement(a6 + 18) )
      CListViewHost::`vector deleting destructor'((CListViewHost *)a6, 1);
  }
  return v6;
}
