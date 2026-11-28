/*
 * XREFs of ?Create@CExplorerBrowserHost@@SGJIIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x69BFC477
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFC650 (-CreateInstance@-$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCExpl.c)
 * Callees:
 *     ??$HNewAndZero@VCExplorerBrowserHost@@@DirectUI@@YGPAVCExplorerBrowserHost@@XZ @ 0x69BFC17C (--$HNewAndZero@VCExplorerBrowserHost@@@DirectUI@@YGPAVCExplorerBrowserHost@@XZ.c)
 *     ?Destroy@CExplorerBrowserHost@@QAEXXZ @ 0x69BFC65B (-Destroy@CExplorerBrowserHost@@QAEXXZ.c)
 */

int __stdcall CExplorerBrowserHost::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  DirectUI::HWNDHost *v5; // eax
  CExplorerBrowserHost *v6; // esi
  int v7; // edi

  *(_DWORD *)a3 = 0;
  v5 = DirectUI::HNewAndZero<CExplorerBrowserHost>();
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v7 = DirectUI::HWNDHost::Initialize(v5, 7u, 3u, a1, a2);
  if ( v7 < 0 )
    CExplorerBrowserHost::Destroy(v6);
  else
    *(_DWORD *)a3 = v6;
  return v7;
}
