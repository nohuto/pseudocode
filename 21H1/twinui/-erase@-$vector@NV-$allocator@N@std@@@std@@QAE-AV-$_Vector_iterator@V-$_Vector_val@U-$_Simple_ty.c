/*
 * XREFs of ?erase@?$vector@NV?$allocator@N@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@2@@Z @ 0x1027776E
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

_DWORD *__thiscall std::vector<double>::erase(_DWORD *this, _DWORD *a2, char *a3)
{
  _DWORD *result; // eax
  size_t v5; // [esp-4h] [ebp-Ch]

  LODWORD(v5) = (this[1] - (_DWORD)(a3 + 8)) & 0xFFFFFFF8;
  memmove(a3, a3 + 8, v5);
  result = a2;
  this[1] -= 8;
  *a2 = a3;
  return result;
}
