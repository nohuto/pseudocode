/*
 * XREFs of ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x103B13D0
 * Callers:
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x10162150 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@AGJPAPAUHSTRING__@@@Z @ 0x10162160 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBM@AGJPAPAUHSTRING__@@@Z @ 0x10162170 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@AGJPAPAUHSTRING__@@@Z @ 0x10162180 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCE@AGJPAPAUHSTRING__@@@Z @ 0x10162190 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WGI@AGJPAPAUHSTRING__@@@Z @ 0x101621A0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WGI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WGM@AGJPAPAUHSTRING__@@@Z @ 0x101621B0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WGM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WHA@AGJPAPAUHSTRING__@@@Z @ 0x101621C0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WHA@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAddFolderSuggestionActivatedArgs::GetRuntimeClassName(
        CAddFolderSuggestionActivatedArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.AddFolderSuggestion.AddFolderSuggestionActivatedArgs", 0x45u, string);
}
