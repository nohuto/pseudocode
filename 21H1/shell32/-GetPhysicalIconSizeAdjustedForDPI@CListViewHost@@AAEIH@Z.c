/*
 * XREFs of ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z @ 0x6992C664
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721 (-ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     _lambda_a52f02bb5b8bd36bd4a312a6e24c2e97_::operator() @ 0x6999AC18 (_lambda_a52f02bb5b8bd36bd4a312a6e24c2e97_--operator().c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YGXPAUHWND__@@PAH@Z @ 0x6994C04B (-SHLogicalToPhysicalDPIForImages@@YGXPAUHWND__@@PAH@Z.c)
 */

unsigned int __userpurge CListViewHost::GetPhysicalIconSizeAdjustedForDPI@<eax>(
        CListViewHost *this@<ecx>,
        HWND a2@<ebx>,
        int nNumerator)
{
  unsigned int v3; // esi
  int v4; // ecx
  unsigned int v5; // eax
  unsigned int result; // eax
  int *v7; // [esp+0h] [ebp-8h]

  v3 = *((_DWORD *)this + 126);
  if ( !v3 )
    return 0;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v5 = 24576 / *(_DWORD *)(v4 + 456);
    if ( v3 > v5 >> 1 )
      v3 = (v5 >> 1) + MulDiv(v5 - (v5 >> 1), v3 - (v5 >> 1), 256 - (v5 >> 1));
    result = MulDiv(v3, nNumerator, 96);
    if ( result > 0x100 )
      return 256;
  }
  else
  {
    SHLogicalToPhysicalDPIForImages(a2, v7);
    return v3;
  }
  return result;
}
