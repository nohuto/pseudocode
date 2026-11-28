/*
 * XREFs of ??$_Buynode@_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_List_buy@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PAX@1@PAU21@0$$QA_K$$QAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x10269DDE
 * Callers:
 *     ??$_Insert@_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QA_K$$QAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x1026A049 (--$_Insert@_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$list@U-$pair@$$CB_KUTargetW.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PAX@2@PAU32@0@Z @ 0x101234E0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_KUTargetWindowContext@GamingOverla.c)
 */

_DWORD *__stdcall std::_List_buy<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::_Buynode<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *result; // eax

  result = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>::_Buynode0(
             a1,
             a2);
  result[2] = *a3;
  result[3] = a3[1];
  result[4] = 0;
  result[5] = 0;
  result[6] = 0;
  result[4] = *(_DWORD *)a4;
  result[5] = *(_DWORD *)(a4 + 4);
  result[6] = *(_DWORD *)(a4 + 8);
  *(_DWORD *)a4 = 0;
  *(_DWORD *)(a4 + 4) = 0;
  *(_DWORD *)(a4 + 8) = 0;
  *((_BYTE *)result + 28) = *(_BYTE *)(a4 + 12);
  return result;
}
