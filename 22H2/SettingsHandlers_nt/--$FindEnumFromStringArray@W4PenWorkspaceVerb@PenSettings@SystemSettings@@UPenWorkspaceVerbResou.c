/*
 * XREFs of ??$FindEnumFromStringArray@W4PenWorkspaceVerb@PenSettings@SystemSettings@@UPenWorkspaceVerbResourceMapping_@23@@PenSettings@SystemSettings@@YA?AW4PenWorkspaceVerb@01@PEAUHSTRING__@@PEBUPenWorkspaceVerbResourceMapping_@01@I@Z @ 0x18015529C
 * Callers:
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180153430 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::PenSettings::FindEnumFromStringArray<enum SystemSettings::PenSettings::PenWorkspaceVerb,SystemSettings::PenSettings::PenWorkspaceVerbResourceMapping_>(
        HSTRING string,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // edi
  SystemSettings::DataModel **i; // rsi
  const WCHAR *StringRawBuffer; // rax
  unsigned int v8; // edi
  LPCWCH lpString2[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  for ( i = (SystemSettings::DataModel **)&off_180340198; ; i += 2 )
  {
    lpString2[0] = 0LL;
    lpString2[1] = (LPCWCH)-1LL;
    lpString2[2] = (LPCWCH)-1LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(*i, (unsigned __int16 **)lpString2, a3) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, lpString2[0], -1, 0) == 2 )
        break;
    }
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
    if ( ++v4 >= 4 )
      return 0xFFFFFFFFLL;
  }
  v8 = *((_DWORD *)&unk_180340190 + 4 * v4);
  if ( lpString2[0] )
    CoTaskMemFree((LPVOID)lpString2[0]);
  return v8;
}
