/*
 * XREFs of ?s_CompareCategories@CBaseCategorizer@@KGHPAUICategoryDescription@@0J@Z @ 0x69A84B80
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompareCategories@CBaseCategorizer@@AAEHPAUICategoryDescription@@0@Z @ 0x69A8414D (-_CompareCategories@CBaseCategorizer@@AAEHPAUICategoryDescription@@0@Z.c)
 */

int __stdcall CBaseCategorizer::s_CompareCategories(
        struct ICategoryDescription *p1,
        struct ICategoryDescription *p2,
        LPARAM lParam)
{
  return CBaseCategorizer::_CompareCategories((CBaseCategorizer *)lParam, p1, p2);
}
