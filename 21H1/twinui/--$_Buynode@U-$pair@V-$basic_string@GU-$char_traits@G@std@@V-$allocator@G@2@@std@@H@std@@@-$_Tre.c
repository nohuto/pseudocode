/*
 * XREFs of ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PAX@1@$$QAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@1@@Z @ 0x10295867
 * Callers:
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QAEAAHABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x10299999 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$less@V-$basic_string@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PAX@2@XZ @ 0x1027A267 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

_DWORD *__thiscall std::_Tree_buy<std::pair<std::wstring const,int>>::_Buynode<std::pair<std::wstring,int>>(
        _DWORD *this,
        void *Src)
{
  _DWORD *v2; // ebx
  _DWORD *result; // eax

  v2 = std::_Tree_buy<std::pair<std::wstring const,int>>::_Buynode0(this);
  *((_WORD *)v2 + 6) = 0;
  std::wstring::wstring(v2 + 4, Src);
  result = v2;
  v2[10] = *((_DWORD *)Src + 6);
  return result;
}
