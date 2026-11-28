/*
 * XREFs of ?at@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x1801398D4
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800908C0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::wstring>::at(_QWORD *a1, unsigned __int64 a2)
{
  if ( (__int64)(a1[1] - *a1) >> 5 <= a2 )
  {
    std::_Xout_of_range("invalid vector<T> subscript");
    __debugbreak();
    JUMPOUT(0x18013990DLL);
  }
  return *a1 + 32 * a2;
}
