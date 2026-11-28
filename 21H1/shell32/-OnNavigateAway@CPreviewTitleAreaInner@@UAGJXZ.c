/*
 * XREFs of ?OnNavigateAway@CPreviewTitleAreaInner@@UAGJXZ @ 0x698F9FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 */

int __stdcall CPreviewTitleAreaInner::OnNavigateAway(CPreviewTitleAreaInner *this)
{
  *((_DWORD *)this + 10) = -1;
  SafeRelease<ICapabilities>((int *)this + 11);
  return 0;
}
