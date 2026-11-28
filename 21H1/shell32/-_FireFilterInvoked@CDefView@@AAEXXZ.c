/*
 * XREFs of ?_FireFilterInvoked@CDefView@@AAEXXZ @ 0x69A4BAE2
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C (-_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_FireFilterInvoked(CDefView *this)
{
  const OLECHAR *v2; // ecx
  VARIANTARG pvarg; // [esp+4h] [ebp-24h] BYREF
  _BYTE v4[16]; // [esp+14h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTraceId_Delayed_Filter_Contents_Info,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  v2 = (const OLECHAR *)*((_DWORD *)this + 164);
  memset(&pvarg, 0, sizeof(pvarg));
  if ( InitVariantFromString(v2, (int)&pvarg) >= 0 )
  {
    CDefView::_FireEvent(this, 218, &pvarg);
    VariantClear(&pvarg);
  }
}
