/*
 * XREFs of ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QBEJABVCPerWindowNotificationQueueFinder@@ABV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PAII@Z @ 0x100D7D89
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z @ 0x100ACA69 (-_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x100D771E (-_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
        _DWORD *this,
        _DWORD *a2,
        int a3,
        _DWORD *a4,
        int a5)
{
  int v6; // edi

  v6 = 0;
  *a4 = 0;
  if ( !this[1] )
    return -2147319765;
  while ( *a2 != (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(*this + 4 * v6) + 12))(
                   *(_DWORD *)(**(_DWORD **)(*this + 4 * v6) + 12),
                   *(_DWORD *)(*this + 4 * v6)) )
  {
    if ( (unsigned int)++v6 >= this[1] )
      return -2147319765;
  }
  *a4 = v6;
  return 0;
}
