/*
 * XREFs of ??_GCGlobalRudeWindowManager@@UAEPAXI@Z @ 0x10349903
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@WM@AEPAXI@Z @ 0x10160C40 (--_ECGlobalRudeWindowManager@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1CGlobalRudeWindowManager@@UAE@XZ @ 0x103496C1 (--1CGlobalRudeWindowManager@@UAE@XZ.c)
 */

CGlobalRudeWindowManager *__thiscall CGlobalRudeWindowManager::`scalar deleting destructor'(
        CGlobalRudeWindowManager *this,
        char a2)
{
  CGlobalRudeWindowManager::~CGlobalRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
