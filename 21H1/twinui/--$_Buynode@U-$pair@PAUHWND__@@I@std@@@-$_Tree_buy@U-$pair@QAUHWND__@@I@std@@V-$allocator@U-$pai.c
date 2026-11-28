/*
 * XREFs of ??$_Buynode@U?$pair@PAUHWND__@@I@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@I@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@I@std@@PAX@1@$$QAU?$pair@PAUHWND__@@I@1@@Z @ 0x10295817
 * Callers:
 *     ??A?$map@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@@std@@QAEAAIABQAUHWND__@@@Z @ 0x102997FD (--A-$map@PAUHWND__@@IU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND__@@I@std@@@3@@std@@QA.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@QAUHWND__@@I@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@I@std@@PAX@2@XZ @ 0x101BB315 (-_Buynode0@-$_Tree_buy@U-$pair@QAUHWND__@@I@std@@V-$allocator@U-$pair@QAUHWND__@@I@std@@@2@@std@.c)
 */

_DWORD *__thiscall std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode<std::pair<HWND__ *,unsigned int>>(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax

  result = std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode0(this);
  *((_WORD *)result + 6) = 0;
  result[4] = *a2;
  result[5] = a2[1];
  return result;
}
