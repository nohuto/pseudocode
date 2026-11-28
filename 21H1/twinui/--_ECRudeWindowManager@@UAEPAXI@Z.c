/*
 * XREFs of ??_ECRudeWindowManager@@UAEPAXI@Z @ 0x10349F73
 * Callers:
 *     ??_ECRudeWindowManager@@WBE@AEPAXI@Z @ 0x10160CC0 (--_ECRudeWindowManager@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CRudeWindowManager@@UAE@XZ @ 0x10349EBA (--1CRudeWindowManager@@UAE@XZ.c)
 */

CRudeWindowManager *__thiscall CRudeWindowManager::`vector deleting destructor'(CRudeWindowManager *this, char a2)
{
  CRudeWindowManager::~CRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
