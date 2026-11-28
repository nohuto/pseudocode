/*
 * XREFs of ??$ActivateInstance@UIFeedbackBroker@Feedback@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIFeedbackBroker@Feedback@Internal@1@@Z @ 0x10265843
 * Callers:
 *     ?GetAumidFromAppListEntry@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAPAG@Z @ 0x10266080 (-GetAumidFromAppListEntry@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAPAG@Z.c)
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266260 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266490 (-GetRunningApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __usercall Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::IFeedbackBroker>@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>)
{
  int v4; // edi
  size_t v6; // [esp-8h] [ebp-14h]
  _DWORD **v7; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v4 = RoActivateInstance(a2, &v7);
  if ( v4 >= 0 )
  {
    HIDWORD(v6) = a3;
    LODWORD(v6) = 16;
    if ( !memcmp(&_GUID_e8a1369b_088f_4245_92d5_757cfa385e82, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v6) )
    {
      *a1 = v7;
    }
    else
    {
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
             **v7,
             v7,
             &_GUID_e8a1369b_088f_4245_92d5_757cfa385e82,
             a1);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
    }
  }
  return v4;
}
