/*
 * XREFs of ?_EnsureToastNotifierFactory@COperationStatusService@@AAEJXZ @ 0x69B24C66
 * Callers:
 *     ?_CreateAndShowToast@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x69B233D3 (-_CreateAndShowToast@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notificati.c)
 * Callees:
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z @ 0x69B1A088 (--$-0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z.c)
 */

int __thiscall COperationStatusService::_EnsureToastNotifierFactory(unsigned __int16 (*this)[43])
{
  int result; // eax
  unsigned __int16 *v2; // esi
  HSTRING *v3; // eax
  HSTRING string; // [esp+8h] [ebp-18h] BYREF

  result = 0;
  v2 = &(*this)[114];
  if ( !*(_DWORD *)&(*this)[114] )
  {
    v3 = Windows::Internal::StringReference::StringReference(&string, this);
    return RoGetActivationFactory(*v3, &_GUID_04124b20_82c6_4229_b109_fd9ed4662b53, v2);
  }
  return result;
}
