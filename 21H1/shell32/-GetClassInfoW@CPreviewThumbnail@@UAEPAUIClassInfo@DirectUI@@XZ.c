/*
 * XREFs of ?GetClassInfoW@CPreviewThumbnail@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996CA50
 * Callers:
 *     ??$IsSubclassOf@VCPreviewThumbnail@@@@YGHPAVElement@DirectUI@@@Z @ 0x698B48D0 (--$IsSubclassOf@VCPreviewThumbnail@@@@YGHPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__thiscall CPreviewThumbnail::GetClassInfoW(CPreviewThumbnail *this)
{
  return (struct DirectUI::IClassInfo *)CPreviewThumbnail::Class;
}
