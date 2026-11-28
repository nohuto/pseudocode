/*
 * XREFs of ??$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIXmlDocument@Dom@Xml@Data@1@@Z @ 0x10211764
 * Callers:
 *     ?GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x10211A9D (-GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUHSTRING__@@0PAW4SystemToastPromptResult@@@Z @ 0x102FCFE0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUHSTRING__@@0PAW4SystemToastPromptResult@@@Z.c)
 *     ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBGPAPAUHSTRING__@@11AA_N@Z @ 0x1038EEA3 (-ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 *     ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37 (-UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATI.c)
 *     ?LoadXmlFromResource@TabletModeToast@@AAEJIPAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B62FA (-LoadXmlFromResource@TabletModeToast@@AAEJIPAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __usercall Windows::Foundation::ActivateInstance<Windows::Data::Xml::Dom::IXmlDocument>@<eax>(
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
    if ( !memcmp(&_GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v6) )
    {
      *a1 = v7;
    }
    else
    {
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
             **v7,
             v7,
             &_GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494,
             a1);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
    }
  }
  return v4;
}
