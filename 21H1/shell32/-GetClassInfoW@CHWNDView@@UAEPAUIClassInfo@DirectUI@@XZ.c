/*
 * XREFs of ?GetClassInfoW@CHWNDView@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996D260
 * Callers:
 *     ?DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z @ 0x698BE96D (-DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__thiscall CHWNDView::GetClassInfoW(CHWNDView *this)
{
  return CHWNDView::Class;
}
