/*
 * XREFs of ?erase@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@@Z @ 0x1027773A
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029C8FA (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV-$vector@W4InputDialMenuGlobalTool.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

_DWORD *__thiscall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(
        _DWORD *this,
        _DWORD *a2,
        char *a3)
{
  _DWORD *result; // eax
  size_t v5; // [esp-4h] [ebp-Ch]

  LODWORD(v5) = (this[1] - (_DWORD)(a3 + 4)) & 0xFFFFFFFC;
  memmove(a3, a3 + 4, v5);
  result = a2;
  this[1] -= 4;
  *a2 = a3;
  return result;
}
