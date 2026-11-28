/*
 * XREFs of ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x6992B9A5
 * Callers:
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QAEHPBG@Z @ 0x69A718C8 (-DoesValueExist@CAppPathReader@@QAEHPBG@Z.c)
 *     _AppSupportsType @ 0x69ABAC0F (_AppSupportsType.c)
 *     ?_CheckKeyForShellNew@@YGHPBG0PAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C79CB1 (-_CheckKeyForShellNew@@YGHPBG0PAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetConfigFlags@@YGXPAUHKEY__@@PAK@Z @ 0x69C7AB84 (-_GetConfigFlags@@YGXPAUHKEY__@@PAK@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YGXPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z @ 0x69C7AD71 (-_GetNewFileInfoForNewObjectInfo@@YGXPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z.c)
 *     ?_IsMenuHandlerOptIn@@YG_NPBG@Z @ 0x69CB3618 (-_IsMenuHandlerOptIn@@YG_NPBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __userpurge SHRegValueExists@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        DWORD *lpType,
        const unsigned __int16 *a4,
        unsigned int *a5)
{
  return RegQueryValueExW(a2, a1, 0, lpType, 0, 0) == 0;
}
