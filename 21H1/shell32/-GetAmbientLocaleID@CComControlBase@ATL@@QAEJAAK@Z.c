/*
 * XREFs of ?GetAmbientLocaleID@CComControlBase@ATL@@QAEJAAK@Z @ 0x69C7F8FC
 * Callers:
 *     ?DoVerbProperties@CComControlBase@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F1B4 (-DoVerbProperties@CComControlBase@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z @ 0x69C7FC4A (-GetProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z.c)
 */

int __thiscall ATL::CComControlBase::GetAmbientLocaleID(ATL::CComControlBase *this, unsigned int *a2)
{
  int Property; // esi
  int v4; // [esp+0h] [ebp-30h]
  struct tagVARIANT *v5; // [esp+4h] [ebp-2Ch]
  VARIANTARG pvarg; // [esp+10h] [ebp-20h] BYREF
  int v7; // [esp+2Ch] [ebp-4h]

  memset(&pvarg, 0, sizeof(pvarg));
  v7 = 0;
  Property = -2147467259;
  if ( *((_DWORD *)this + 6) )
    Property = ATL::CComDispatchDriver::GetProperty((struct IDispatch *)&pvarg, v4, v5);
  *a2 = pvarg.cyVal.Lo;
  ATL::CComVariant::Clear(&pvarg);
  return Property;
}
