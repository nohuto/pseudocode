/*
 * XREFs of ?PutAltWord@CWordMatch@@UAGJKPBGKK@Z @ 0x69A5FC30
 * Callers:
 *     <none>
 * Callees:
 *     ?_PutWordMatch@CWordMatch@@AAEJKPBGKK@Z @ 0x69A62B9D (-_PutWordMatch@CWordMatch@@AAEJKPBGKK@Z.c)
 */

int __thiscall CWordMatch::PutAltWord(
        void *ecx0,
        CWordMatch *this,
        unsigned int cchSource,
        LPCWSTR lpString2,
        unsigned int a5,
        unsigned int a6)
{
  return CWordMatch::_PutWordMatch(this, cchSource, lpString2, (unsigned int)ecx0, (unsigned int)ecx0);
}
