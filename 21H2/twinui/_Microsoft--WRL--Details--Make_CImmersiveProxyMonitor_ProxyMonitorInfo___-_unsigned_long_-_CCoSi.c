/*
 * XREFs of _Microsoft::WRL::Details::Make_CImmersiveProxyMonitor_ProxyMonitorInfo___&_unsigned_long_&_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION_______::_1_::dtor$0 @ 0x1800FAAD6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x1802C2798 (--1-$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CImmersiveProxyMonitor_ProxyMonitorInfo_____unsigned_long___CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION_______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CImmersiveMonitor>::~ComPtr<CImmersiveMonitor>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
