/*
 * XREFs of ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x103988DB
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x10399A27 (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z @ 0x1039C6BE (-TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall ShellMRTHelper::Common::HasMsAppXUriScheme(HSTRING ecx0)
{
  const WCHAR *StringRawBuffer; // eax
  char v2; // bl
  UINT32 length; // [esp+4h] [ebp-4h] BYREF

  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(ecx0, &length);
  if ( length < 8 )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, 8, L"ms-appx:", 8, 1) != 2 )
    return 0;
  return v2;
}
