/*
 * XREFs of ?GetMaxVolumeLabelLength@@YGIPBG@Z @ 0x69A6954A
 * Callers:
 *     ?FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A68C76 (-FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 *     ?GetMaxVolumeLabelLength@CMountPoint@@QAEIXZ @ 0x69AACD3E (-GetMaxVolumeLabelLength@CMountPoint@@QAEIXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall GetMaxVolumeLabelLength(const WCHAR *this)
{
  int v2; // edi

  v2 = 0;
  if ( !StrCmpICW(L"NTFS", this) || !StrCmpICW(L"ReFS", this) )
    return 32;
  if ( !StrCmpICW(L"FAT", this) || !StrCmpICW(L"FAT32", this) || !StrCmpICW(L"EXFAT", this) )
    return 11;
  if ( !StrCmpICW(L"UDF", this) )
    return 16;
  return v2;
}
