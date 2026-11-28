/*
 * XREFs of ?_GetTitleW@CQuickLinks@@EAEJPAGK@Z @ 0x69CD4370
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AAEXPAGK@Z @ 0x69CD430A (-_GetLocalizedLinksFolder@CQuickLinks@@AAEXPAGK@Z.c)
 */

int __thiscall CQuickLinks::_GetTitleW(CQuickLinks *this, unsigned __int16 *a2, unsigned int a3)
{
  CQuickLinks::_GetLocalizedLinksFolder(this, a2, a3);
  return 0;
}
