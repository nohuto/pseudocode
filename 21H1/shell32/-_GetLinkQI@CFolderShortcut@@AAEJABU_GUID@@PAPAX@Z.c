/*
 * XREFs of ?_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB960B
 * Callers:
 *     ?Extract@CFolderShortcut@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69BB7490 (-Extract@CFolderShortcut@@UAGJPBGIPAPAUHICON__@@1I@Z.c)
 *     ?GetArguments@CFolderShortcut@@UAGJPADH@Z @ 0x69BB7520 (-GetArguments@CFolderShortcut@@UAGJPADH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UAGJPADH@Z @ 0x69BB78A0 (-GetDescription@CFolderShortcut@@UAGJPADH@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UAGJIPAGIPAHPAI@Z @ 0x69BB7BC0 (-GetIconLocation@CFolderShortcut@@UAGJIPAGIPAHPAI@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UAGJPADHPAH@Z @ 0x69BB7C50 (-GetIconLocation@CFolderShortcut@@UAGJPADHPAH@Z.c)
 *     ?GetInfoFlags@CFolderShortcut@@UAGJPAK@Z @ 0x69BB7CE0 (-GetInfoFlags@CFolderShortcut@@UAGJPAK@Z.c)
 *     ?GetInfoTip@CFolderShortcut@@UAGJKPAPAG@Z @ 0x69BB7D50 (-GetInfoTip@CFolderShortcut@@UAGJKPAPAG@Z.c)
 *     ?GetPath@CFolderShortcut@@UAGJPADHPAU_WIN32_FIND_DATAA@@K@Z @ 0x69BB7F90 (-GetPath@CFolderShortcut@@UAGJPADHPAU_WIN32_FIND_DATAA@@K@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UAGJPADH@Z @ 0x69BB82A0 (-GetWorkingDirectory@CFolderShortcut@@UAGJPADH@Z.c)
 *     ?SetArguments@CFolderShortcut@@UAGJPBD@Z @ 0x69BB8E50 (-SetArguments@CFolderShortcut@@UAGJPBD@Z.c)
 *     ?SetDescription@CFolderShortcut@@UAGJPBD@Z @ 0x69BB8EC0 (-SetDescription@CFolderShortcut@@UAGJPBD@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UAGJPBDH@Z @ 0x69BB8FB0 (-SetIconLocation@CFolderShortcut@@UAGJPBDH@Z.c)
 *     ?SetPath@CFolderShortcut@@UAGJPBD@Z @ 0x69BB9090 (-SetPath@CFolderShortcut@@UAGJPBD@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UAGJPBDK@Z @ 0x69BB9140 (-SetRelativePath@CFolderShortcut@@UAGJPBDK@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UAGJPBD@Z @ 0x69BB9200 (-SetWorkingDirectory@CFolderShortcut@@UAGJPBD@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

HRESULT __thiscall CFolderShortcut::_GetLinkQI(void **this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  *a3 = 0;
  result = CFolderShortcut::_GetLink(this);
  if ( result >= 0 )
    return (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))this[22])(
             **(_DWORD **)this[22],
             this[22],
             a2,
             a3);
  return result;
}
