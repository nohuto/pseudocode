/*
 * XREFs of ?PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z @ 0x69A6A3A5
 * Callers:
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 *     ?_InitializeInternal@CUdfFormatter@@AAEJH@Z @ 0x69BFEAFD (-_InitializeInternal@CUdfFormatter@@AAEJH@Z.c)
 * Callees:
 *     ?_FormatInfoSetDefaults@CFormatEngine@@AAEXXZ @ 0x69A6B803 (-_FormatInfoSetDefaults@CFormatEngine@@AAEXXZ.c)
 *     ?_GetFormatInfoDeviceInfo@CFormatEngine@@AAEXXZ @ 0x69A6B8C5 (-_GetFormatInfoDeviceInfo@CFormatEngine@@AAEXXZ.c)
 *     ?_GetFormatInfoFilteredMediaTypes@CFormatEngine@@AAEXXZ @ 0x69A6B93A (-_GetFormatInfoFilteredMediaTypes@CFormatEngine@@AAEXXZ.c)
 *     ?_GetFormatInfoSupportedMedia@CFormatEngine@@AAEJXZ @ 0x69A6BB1C (-_GetFormatInfoSupportedMedia@CFormatEngine@@AAEJXZ.c)
 */

int __thiscall CFormatEngine::PopulateFormatInfo(
        CFormatEngine *this,
        LPWSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize,
        int *a4)
{
  BOOL VolumeInformationW; // edi
  CFormatEngine *v6; // ecx
  int FormatInfoSupportedMedia; // ebx

  VolumeInformationW = 0;
  CFormatEngine::_FormatInfoSetDefaults(this);
  FormatInfoSupportedMedia = CFormatEngine::_GetFormatInfoSupportedMedia(v6);
  if ( !FormatInfoSupportedMedia )
  {
    CFormatEngine::_GetFormatInfoDeviceInfo(this);
    CFormatEngine::_GetFormatInfoFilteredMediaTypes(this);
    if ( *((_DWORD *)this + 185) )
      VolumeInformationW = GetVolumeInformationW(
                             (LPCWSTR)this + 311,
                             (LPWSTR)this + 50,
                             0x104u,
                             0,
                             0,
                             0,
                             lpFileSystemNameBuffer,
                             nFileSystemNameSize);
    else
      FormatInfoSupportedMedia = -2147219719;
  }
  if ( a4 )
    *a4 = VolumeInformationW;
  return FormatInfoSupportedMedia;
}
