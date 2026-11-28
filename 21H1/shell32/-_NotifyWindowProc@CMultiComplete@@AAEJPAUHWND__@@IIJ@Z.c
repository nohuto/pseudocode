/*
 * XREFs of ?_NotifyWindowProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z @ 0x69C3E65C
 * Callers:
 *     ?s_NotifyWindowProc@CMultiComplete@@CGJPAUHWND__@@IIJ@Z @ 0x69C3EBB0 (-s_NotifyWindowProc@CMultiComplete@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_OnEnumComplete@CMultiComplete@@AAEHPAUMCENUMRESULTS@@J@Z @ 0x69C3E696 (-_OnEnumComplete@CMultiComplete@@AAEHPAUMCENUMRESULTS@@J@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AAEHPAUMCSEARCHRESULTS@@J@Z @ 0x69C3E6EF (-_OnSearchComplete@CMultiComplete@@AAEHPAUMCSEARCHRESULTS@@J@Z.c)
 */

int __userpurge CMultiComplete::_NotifyWindowProc@<eax>(
        CMultiComplete *this@<ecx>,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM a5)
{
  if ( a3 == 1025 )
    return CMultiComplete::_OnSearchComplete(this, (struct MCSEARCHRESULTS *)a4, SHIDWORD(a4));
  if ( a3 == 1024 )
    return CMultiComplete::_OnEnumComplete((struct IUnknown *)this, (struct MCENUMRESULTS *)a4, SHIDWORD(a4));
  return DefWindowProcW(a2, a3, a4, a5);
}
