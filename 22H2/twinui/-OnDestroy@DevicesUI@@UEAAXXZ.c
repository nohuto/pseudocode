/*
 * XREFs of ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x18043D770
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180017F80 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Shutdown@CCollapsibleDeviceList@@QEAAXXZ @ 0x180442DB0 (-Shutdown@CCollapsibleDeviceList@@QEAAXXZ.c)
 */

void __fastcall DevicesUI::OnDestroy(DevicesUI *this)
{
  __int64 v2; // rcx
  DirectUI::SimpleTimer *v3; // rcx
  HWND v4; // rcx
  CCollapsibleDeviceList *v5; // rcx

  if ( *((_DWORD *)this + 114) == 8 )
  {
    v2 = *((_QWORD *)this + 93);
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 88LL))(v2, *((_QWORD *)this + 67));
  }
  v3 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 92);
  if ( v3 )
    DirectUI::SimpleTimer::Stop(v3);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 90) + 64LL))(
    *((_QWORD *)this + 90),
    *((unsigned int *)this + 114));
  v4 = (HWND)*((_QWORD *)this + 67);
  *((_QWORD *)this + 86) = 0LL;
  if ( v4 )
    DestroyWindow(v4);
  v5 = (CCollapsibleDeviceList *)*((_QWORD *)this + 56);
  if ( v5 )
    CCollapsibleDeviceList::Shutdown(v5);
  FlowUIBase::OnDestroy(this);
}
