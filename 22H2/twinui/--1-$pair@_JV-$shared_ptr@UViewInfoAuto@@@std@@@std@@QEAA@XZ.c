/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@XZ @ 0x18019938C
 * Callers:
 *     _ModalWindowExperienceManager::_FindViewInfoByFrame_::_1_::dtor$0 @ 0x1800F543E (_ModalWindowExperienceManager--_FindViewInfoByFrame_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$3 @ 0x18019BABA (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_FindViewPosition_::_1_::dtor$0 @ 0x1802BC177 (_ModalWindowExperienceManager--_FindViewPosition_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
