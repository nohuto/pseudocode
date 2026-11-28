/*
 * XREFs of _SHGetFolderTypeDescription@12 @ 0x698B5540
 * Callers:
 *     ?GetChildTopViewID@CTopViewDescription@@UAGJPAU_GUID@@@Z @ 0x69A59970 (-GetChildTopViewID@CTopViewDescription@@UAGJPAU_GUID@@@Z.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UAGJXZ @ 0x69A5A9C0 (-InvalidateCachedState@CFolderTypeDescription@@UAGJXZ.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AAEXXZ @ 0x69A5B784 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AAEXXZ.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 *     ?AdjustFolderType@@YGXABU_GUID@@PBGHPAU1@@Z @ 0x69A86B27 (-AdjustFolderType@@YGXABU_GUID@@PBGHPAU1@@Z.c)
 *     ?_UpdateViewState@CFolderCustomize@@AAEXPAUHWND__@@PAUIPropertyBag@@HH@Z @ 0x69AAEA15 (-_UpdateViewState@CFolderCustomize@@AAEXPAUHWND__@@PAUIPropertyBag@@HH@Z.c)
 *     ?CTopViewCommandEnumerator_Create@@YGJABUTOPVIEWKEY@@W4TVCMODE@@HABU_GUID@@PAPAX@Z @ 0x69AE1575 (-CTopViewCommandEnumerator_Create@@YGJABUTOPVIEWKEY@@W4TVCMODE@@HABU_GUID@@PAPAX@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE6FE (-_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YGIABU_GUID@@@Z @ 0x69CB8C1E (-GetSQMIDForFolderTypeKind@SQM@@YGIABU_GUID@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 */

int __stdcall SHGetFolderTypeDescription(_QWORD *a1, int a2, int a3)
{
  struct _GUID v4; // [esp-10h] [ebp-1Ch]
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  void **v6; // [esp+4h] [ebp-8h]

  *(_QWORD *)&v4.Data1 = *a1;
  *(_QWORD *)v4.Data4 = a1[1];
  return _GetOrCreateFolderTypeDescription(v4, v5, v6);
}
