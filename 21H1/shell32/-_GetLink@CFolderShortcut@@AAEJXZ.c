/*
 * XREFs of ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UAGJPAGH@Z @ 0x69BB7570 (-GetArguments@CFolderShortcut@@UAGJPAGH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UAGJPAGH@Z @ 0x69BB78F0 (-GetDescription@CFolderShortcut@@UAGJPAGH@Z.c)
 *     ?GetHotkey@CFolderShortcut@@UAGJPAG@Z @ 0x69BB7B50 (-GetHotkey@CFolderShortcut@@UAGJPAG@Z.c)
 *     ?GetIDList@CFolderShortcut@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB7B80 (-GetIDList@CFolderShortcut@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UAGJPAGHPAH@Z @ 0x69BB7CA0 (-GetIconLocation@CFolderShortcut@@UAGJPAGHPAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UAGJPAGHPAU_WIN32_FIND_DATAW@@K@Z @ 0x69BB7FE0 (-GetPath@CFolderShortcut@@UAGJPAGHPAU_WIN32_FIND_DATAW@@K@Z.c)
 *     ?GetShowCmd@CFolderShortcut@@UAGJPAH@Z @ 0x69BB8130 (-GetShowCmd@CFolderShortcut@@UAGJPAH@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UAGJPAGH@Z @ 0x69BB82F0 (-GetWorkingDirectory@CFolderShortcut@@UAGJPAGH@Z.c)
 *     ?Resolve@CFolderShortcut@@UAGJPAUHWND__@@K@Z @ 0x69BB8A10 (-Resolve@CFolderShortcut@@UAGJPAUHWND__@@K@Z.c)
 *     ?SetArguments@CFolderShortcut@@UAGJPBG@Z @ 0x69BB8E90 (-SetArguments@CFolderShortcut@@UAGJPBG@Z.c)
 *     ?SetDescription@CFolderShortcut@@UAGJPBG@Z @ 0x69BB8F00 (-SetDescription@CFolderShortcut@@UAGJPBG@Z.c)
 *     ?SetHotkey@CFolderShortcut@@UAGJG@Z @ 0x69BB8F30 (-SetHotkey@CFolderShortcut@@UAGJG@Z.c)
 *     ?SetIDList@CFolderShortcut@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB8F60 (-SetIDList@CFolderShortcut@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UAGJPBGH@Z @ 0x69BB9000 (-SetIconLocation@CFolderShortcut@@UAGJPBGH@Z.c)
 *     ?SetPath@CFolderShortcut@@UAGJPBG@Z @ 0x69BB90F0 (-SetPath@CFolderShortcut@@UAGJPBG@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UAGJPBGK@Z @ 0x69BB9190 (-SetRelativePath@CFolderShortcut@@UAGJPBGK@Z.c)
 *     ?SetShowCmd@CFolderShortcut@@UAGJH@Z @ 0x69BB91D0 (-SetShowCmd@CFolderShortcut@@UAGJH@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UAGJPBG@Z @ 0x69BB9240 (-SetWorkingDirectory@CFolderShortcut@@UAGJPBG@Z.c)
 *     ?_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB960B (-_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_LoadShortcut@CFolderShortcut@@AAEJXZ @ 0x69BB98B0 (-_LoadShortcut@CFolderShortcut@@AAEJXZ.c)
 */

HRESULT __thiscall CFolderShortcut::_GetLink(void **this)
{
  HRESULT result; // eax

  result = CFolderShortcut::_LoadShortcut((CFolderShortcut *)this);
  if ( result < 0 )
    return SHCoCreateInstance(0, &CLSID_ShellLink, 0, &_GUID_000214f9_0000_0000_c000_000000000046, this + 22);
  return result;
}
