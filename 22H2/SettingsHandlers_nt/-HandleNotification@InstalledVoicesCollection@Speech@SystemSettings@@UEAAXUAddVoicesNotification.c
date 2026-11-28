/*
 * XREFs of ?HandleNotification@InstalledVoicesCollection@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800BF1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ @ 0x1800BF29C (-RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Speech::InstalledVoicesCollection::HandleNotification(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)a2 )
    SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection((SystemSettings::Speech::InstalledVoicesCollection *)(a1 - 224));
  std::wstring::~wstring((char **)(a2 + 8));
}
