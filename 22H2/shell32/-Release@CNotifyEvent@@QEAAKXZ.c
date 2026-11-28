/*
 * XREFs of ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800D08FC
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180076C04 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800773D0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800787AC (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18007EFA0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18007F9D0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1802A2080 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CNotifyEvent::Release(CNotifyEvent *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CoTaskMemFree(*((LPVOID *)this + 1));
    CoTaskMemFree(*((LPVOID *)this + 2));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
