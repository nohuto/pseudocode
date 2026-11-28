/*
 * XREFs of _CKeyboardOcclusionMitigation::_GetForegroundAppId_::_1_::dtor$3 @ 0x1800F9EC1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180179A88 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::_GetForegroundAppId_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::pair<std::wstring,int>::~pair<std::wstring,int>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
