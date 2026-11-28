/*
 * XREFs of ?SetSite@CDefFolderMenu@@UAGJPAUIUnknown@@@Z @ 0x699690E0
 * Callers:
 *     <none>
 * Callees:
 *     _HDXA_SetSite@8 @ 0x6996910B (_HDXA_SetSite@8.c)
 */

int __stdcall CDefFolderMenu::SetSite(CDefFolderMenu *this, IUnknown *punk)
{
  if ( !punk )
    HDXA_SetSite(*((HDSA *)this + 29));
  IUnknown_Set((IUnknown **)this + 1, punk);
  return 0;
}
