/*
 * XREFs of ?GetIids@CHostExperienceManager@@UAGJPAKPAPAU_GUID@@@Z @ 0x10241AF0
 * Callers:
 *     ?GetIids@CHostExperienceManager@@W7AGJPAKPAPAU_GUID@@@Z @ 0x1015B030 (-GetIids@CHostExperienceManager@@W7AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CHostExperienceManager@@WBA@AGJPAKPAPAU_GUID@@@Z @ 0x1015B040 (-GetIids@CHostExperienceManager@@WBA@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@123@PAKPAPAU_GUID@@@Z @ 0x1024172C (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0_ea_1024172C.c)
 */

int __thiscall CHostExperienceManager::GetIids(
        void *ecx0,
        CHostExperienceManager *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
           (int)ecx0,
           a3,
           a4);
}
