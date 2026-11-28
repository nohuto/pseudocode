/*
 * XREFs of _CKeyboardOcclusionMitigation::_GetForegroundAppId_::_1_::catch$7 @ 0x1800FC078
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180064BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CKeyboardOcclusionMitigation::_GetForegroundAppId_::_1_::catch_7(__int64 a1, __int64 a2)
{
  std::wstring::wstring(*(_QWORD **)(a2 + 96), (void *)&word_1804A34A3[1]);
  *(_DWORD *)(a2 + 32) |= 1u;
  return &loc_1800B193E;
}
