/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x180193724
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1800F9540 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1800F9559 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1800F9572 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1800F958B (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$4.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x1800FA3D4 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$4 @ 0x1800FAD8F (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$4.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$5 @ 0x1800FADA8 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$5.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$6 @ 0x1800FADC1 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$6.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$7 @ 0x1800FADDA (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$7.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$2 @ 0x1800FB6C8 (_QuietHoursService--QuietHoursService_--_1_--dtor$2.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$3 @ 0x1800FB6E1 (_QuietHoursService--QuietHoursService_--_1_--dtor$3.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$2 @ 0x1801FAAD7 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$2.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$3 @ 0x1801FAAE7 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801940D8 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  __int64 v2; // rcx

  SmartCookie::Unregister(this);
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
}
