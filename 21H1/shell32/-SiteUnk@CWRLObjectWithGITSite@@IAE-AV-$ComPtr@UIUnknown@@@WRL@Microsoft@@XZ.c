/*
 * XREFs of ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x69A389A0
 * Callers:
 *     ?QueryService@CSourceViewSizePreference@@UAGJABU_GUID@@0PAPAX@Z @ 0x69D03520 (-QueryService@CSourceViewSizePreference@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x69A369A3 (--$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

CSafeServiceSite **__thiscall CWRLObjectWithGITSite::SiteUnk(void *this, CSafeServiceSite **a2)
{
  CWRLObjectWithGITSite::Site<IUnknown>(this, a2);
  return a2;
}
