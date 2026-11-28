/*
 * XREFs of ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x1801F3004
 * Callers:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801F33B4 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1801F3508 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180084A30 (-IsBiDiLocale@@YAHK@Z.c)
 */

const enum tagEDGY_LOCATION *__fastcall CEdgeUiManager::_GetEdgyLocationFromIndexArray(CEdgeUiManager *this)
{
  LANGID ThreadUILanguage; // ax
  int v2; // eax
  void *v3; // rcx

  ThreadUILanguage = GetThreadUILanguage();
  v2 = IsBiDiLocale(ThreadUILanguage);
  v3 = &unk_18050FAF0;
  if ( !v2 )
    return (const enum tagEDGY_LOCATION *)&unk_18050FAE0;
  return (const enum tagEDGY_LOCATION *)v3;
}
