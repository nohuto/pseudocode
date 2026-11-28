/*
 * XREFs of ?OnNavigateAway@CPreviewMetadataInner@@UAGJXZ @ 0x698F9890
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 */

int __stdcall CPreviewMetadataInner::OnNavigateAway(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 19) = -1;
  SafeRelease<ICapabilities>((int *)this + 20);
  return 0;
}
