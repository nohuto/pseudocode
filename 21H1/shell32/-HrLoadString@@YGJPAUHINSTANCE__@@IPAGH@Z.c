/*
 * XREFs of ?HrLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z @ 0x698E4BB0
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 *     ?Create@CPreviewTitleAreaInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E49E3 (-Create@CPreviewTitleAreaInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ?s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z @ 0x69BECD4F (-s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge HrLoadString@<eax>(UINT a1@<edx>, WCHAR *lpBuffer, unsigned int a3, unsigned __int16 *a4, int a5)
{
  int result; // eax
  bool v6; // sf

  if ( LoadStringW(g_hinst, a1, lpBuffer, 64) )
    return 0;
  result = GetLastError();
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
    return -2147467259;
  return result;
}
