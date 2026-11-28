/*
 * XREFs of _PathSeperateArgs@16 @ 0x69A660F0
 * Callers:
 *     _LaunchDiskCleanup@12 @ 0x69A7D274 (_LaunchDiskCleanup@12.c)
 *     ?HandleEvent@CHWShellExecute@@UAGJPBG00@Z @ 0x69B48480 (-HandleEvent@CHWShellExecute@@UAGJPBG00@Z.c)
 *     ?_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z @ 0x69C49D22 (-_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z.c)
 *     ?_GetTargetOfLink@@YGHPAULINKPROP_DATA@@PAGI@Z @ 0x69C49FF5 (-_GetTargetOfLink@@YGHPAULINKPROP_DATA@@PAGI@Z.c)
 *     ?_ValidateLink@@YGHPAULINKPROP_DATA@@@Z @ 0x69C4AF61 (-_ValidateLink@@YGHPAULINKPROP_DATA@@@Z.c)
 *     __SaveLinkWithElevation@8 @ 0x69C4B4D9 (__SaveLinkWithElevation@8.c)
 *     ?_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z @ 0x69C7014B (-_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __stdcall PathSeperateArgs(WCHAR *pszPath, char *a2, int a3, _DWORD *a4)
{
  int v4; // edi
  LPWSTR ArgsW; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v8; // [esp+4h] [ebp-8h]

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( !pszPath )
    return -2147467259;
  PathRemoveBlanksW(pszPath);
  if ( PathFileExistsAndAttributesW(pszPath, 0) )
  {
    if ( a2 )
      *(_WORD *)a2 = 0;
    if ( a4 )
      *a4 = 1;
    return 0;
  }
  else
  {
    ArgsW = PathGetArgsW(pszPath);
    if ( ArgsW && *ArgsW )
      *(ArgsW - 1) = 0;
    if ( a2 )
      v4 = StringCchCopyW(a3, a2, ArgsW, v7, v8);
    PathUnquoteSpacesW(pszPath);
    return v4;
  }
}
