/*
 * XREFs of ?OnDestroy@DevicesUI@@UAEXXZ @ 0x10402910
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ?_ProjectDestroy@DevicesUI@@AAEXXZ @ 0x1040410A (-_ProjectDestroy@DevicesUI@@AAEXXZ.c)
 *     ?Shutdown@CCollapsibleDeviceList@@QAEXXZ @ 0x10406AF8 (-Shutdown@CCollapsibleDeviceList@@QAEXXZ.c)
 */

void __thiscall DevicesUI::OnDestroy(HWND *this)
{
  DirectUI::SimpleTimer *v2; // ecx
  void (__thiscall *v3)(_DWORD, HWND, HWND); // ecx
  CCollapsibleDeviceList *v4; // ecx

  if ( this[68] == (HWND)8 )
    DevicesUI::_ProjectDestroy((DevicesUI *)this);
  v2 = (DirectUI::SimpleTimer *)this[112];
  if ( v2 )
    DirectUI::SimpleTimer::Stop(v2);
  v3 = *(void (__thiscall **)(_DWORD, HWND, HWND))(*(_DWORD *)this[109] + 32);
  v3(v3, this[109], this[68]);
  this[105] = 0;
  if ( this[80] )
    DestroyWindow(this[80]);
  v4 = (CCollapsibleDeviceList *)this[67];
  if ( v4 )
    CCollapsibleDeviceList::Shutdown(v4);
  FlowUIBase::OnDestroy((FlowUIBase *)this);
}
