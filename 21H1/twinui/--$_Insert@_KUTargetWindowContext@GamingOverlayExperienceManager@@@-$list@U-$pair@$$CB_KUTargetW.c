/*
 * XREFs of ??$_Insert@_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QA_K$$QAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x1026A049
 * Callers:
 *     ?WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z @ 0x1027579B (-WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ??$_Buynode@_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_List_buy@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PAX@1@PAU21@0$$QA_K$$QAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x10269DDE (--$_Buynode@_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$_List_buy@U-$pair@$$CB_KUT.c)
 */

_DWORD *__thiscall std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::_Insert<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>(
        _DWORD *this,
        int a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // edx
  int v6; // eax
  _DWORD *result; // eax

  v5 = std::_List_buy<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::_Buynode<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>(
         (_DWORD *)a2,
         *(_DWORD **)(a2 + 4),
         a3,
         a4);
  v6 = this[1];
  if ( v6 == 134217726 )
    std::_Xlength_error("list<T> too long");
  this[1] = v6 + 1;
  *(_DWORD *)(a2 + 4) = v5;
  result = (_DWORD *)v5[1];
  *result = v5;
  return result;
}
