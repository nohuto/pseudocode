/*
 * XREFs of ?HasMsResourceUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x10398917
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall ShellMRTHelper::Common::HasMsResourceUriScheme(HSTRING ecx0)
{
  const WCHAR *StringRawBuffer; // eax
  char v2; // bl
  UINT32 length; // [esp+4h] [ebp-4h] BYREF

  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(ecx0, &length);
  if ( length < 0xC )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, 12, L"ms-resource:", 12, 1) != 2 )
    return 0;
  return v2;
}
