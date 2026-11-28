/*
 * XREFs of ?_DisplayToast@COperationStatusService@@AAEJXZ @ 0x69B23C89
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x69B1D280 (-FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_O.c)
 * Callees:
 *     ?_CreateAndShowToast@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x69B233D3 (-_CreateAndShowToast@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notificati.c)
 *     ?_EnsureToastContent@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z @ 0x69B24B2C (-_EnsureToastContent@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notificati.c)
 *     ?_EnsureToastNotificationManager@COperationStatusService@@AAEJXZ @ 0x69B24C37 (-_EnsureToastNotificationManager@COperationStatusService@@AAEJXZ.c)
 */

int __thiscall COperationStatusService::_DisplayToast(COperationStatusService *this)
{
  int result; // eax

  result = 0;
  if ( *((_BYTE *)this + 240) )
  {
    result = COperationStatusService::_EnsureToastNotificationManager((unsigned __int16 (*)[50])this);
    if ( result >= 0 )
    {
      result = COperationStatusService::_EnsureToastContent(
                 this,
                 *((struct Windows::UI::Notifications::IToastNotificationManagerStatics **)this + 58));
      if ( result >= 0 )
        return COperationStatusService::_CreateAndShowToast(
                 this,
                 *((struct Windows::UI::Notifications::IToastNotificationManagerStatics **)this + 58),
                 *((struct Windows::Data::Xml::Dom::IXmlDocument **)this + 59));
    }
  }
  return result;
}
