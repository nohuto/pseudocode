/*
 * XREFs of ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x698DE3A7
 * Callers:
 *     ?SetLabelId@CCIDGroupControl@@QAEJPBG@Z @ 0x698DE344 (-SetLabelId@CCIDGroupControl@@QAEJPBG@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UAGJXZ @ 0x69BFBC90 (-LayoutInitialized@COtherUsersBarrierPage@@UAGJXZ.c)
 *     ?Timeout@CWakeUI@@UAGXXZ @ 0x69C42AC0 (-Timeout@CWakeUI@@UAGXXZ.c)
 * Callees:
 *     <none>
 */

int __userpurge DUI_SetDescendentElementText@<eax>(
        int a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct DirectUI::PropertyInfo *(__stdcall *a4)(),
        const unsigned __int16 *a5,
        HINSTANCE a6)
{
  unsigned __int16 v7; // ax

  v7 = StrToID(a1);
  if ( DirectUI::Element::FindDescendent(a2, v7) )
    return DUI_SetElementStringProperty(a3, a4, a5, a6);
  else
    return -2147467259;
}
