/*
 * XREFs of ?HasFileUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x10398863
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x10399A27 (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall ShellMRTHelper::Common::HasFileUriScheme(HSTRING ecx0)
{
  const WCHAR *StringRawBuffer; // eax
  char v2; // bl
  UINT32 length; // [esp+4h] [ebp-4h] BYREF

  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(ecx0, &length);
  if ( length < 5 )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, 5, L"file:", 5, 1) != 2 )
    return 0;
  return v2;
}
