/*
 * XREFs of ?GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z @ 0x1804F05B8
 * Callers:
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804EFCD4 (-DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804F09FC (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComControlBase::GetAmbientLocaleID(ATL::CComControlBase *this, unsigned int *a2)
{
  VARTYPE vt; // ax
  unsigned int Property; // ebx
  struct IDispatch *v5; // rcx
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  vt = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  pvarg.vt = 0;
  Property = -2147467259;
  v5 = (struct IDispatch *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    Property = ATL::CComDispatchDriver::GetProperty(v5, -705, &pvarg);
    vt = pvarg.vt;
  }
  *a2 = pvarg.cyVal.Lo;
  if ( vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return Property;
}
