/*
 * XREFs of ?DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z @ 0x6996ABAC
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AAEXAAV?$CDSA@I@@H@Z @ 0x69904D8B (-_AddHandlersToDCA@CDefFolderMenu@@AAEXAAV-$CDSA@I@@H@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z @ 0x699948D2 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UAGJABU_GUID@@@Z @ 0x69A771D0 (-SetHandlerClsid@CDefFolderMenu@@UAGJABU_GUID@@@Z.c)
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DCA_IsItemPresent@8 @ 0x6996ABE0 (_DCA_IsItemPresent@8.c)
 */

int __userpurge DCA_InsertItem@<eax>(
        int a1@<edx>,
        struct _DSA *a2@<ecx>,
        struct _DCA *pitem,
        int a4,
        const struct _GUID *a5)
{
  int v7; // ebx

  v7 = 0;
  if ( !DCA_IsItemPresent(a2) )
    LOBYTE(v7) = g_pfn_DSA_InsertItem(a2, a1, pitem) != -1;
  return v7;
}
