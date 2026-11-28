/*
 * XREFs of ?QueryInterface@CTrayBatteryFlyoutExperienceManager@@UAGJABU_GUID@@PAPAX@Z @ 0x10242AA0
 * Callers:
 *     ?QueryInterface@CTrayBatteryFlyoutExperienceManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015B260 (-QueryInterface@CTrayBatteryFlyoutExperienceManager@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrayBatteryFlyoutExperienceManager@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015B270 (-QueryInterface@CTrayBatteryFlyoutExperienceManager@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@123@ABU_GUID@@PAPAX@Z @ 0x102426CD (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyo.c)
 */

int __stdcall CTrayBatteryFlyoutExperienceManager::QueryInterface(
        CTrayBatteryFlyoutExperienceManager *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>>(
           (int)this,
           a2,
           a3);
}
