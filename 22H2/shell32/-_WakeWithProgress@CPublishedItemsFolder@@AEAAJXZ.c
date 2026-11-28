/*
 * XREFs of ?_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ @ 0x180366064
 * Callers:
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803620E0 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ?_DisplayWaitFlyout@CPublishedItemsFolder@@AEAAJPEBG@Z @ 0x180364B20 (-_DisplayWaitFlyout@CPublishedItemsFolder@@AEAAJPEBG@Z.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180364DCC (-_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_WakeWithProgress(CPublishedItemsFolder *this)
{
  int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = CPublishedItemsFolder::_EnsureSelfItem(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v5);
  if ( v2 < 0 )
    goto LABEL_6;
  v2 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 2147581953LL, &pv);
  if ( v2 >= 0 )
  {
    v2 = CPublishedItemsFolder::_DisplayWaitFlyout(this, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v2 < 0 )
  {
LABEL_6:
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xAu,
        (__int64)&WPP_7b85833642bf333e4dce4a65a0ca1c10_Traceguids,
        v2);
    }
    return (unsigned int)-2140602359;
  }
  return (unsigned int)v2;
}
