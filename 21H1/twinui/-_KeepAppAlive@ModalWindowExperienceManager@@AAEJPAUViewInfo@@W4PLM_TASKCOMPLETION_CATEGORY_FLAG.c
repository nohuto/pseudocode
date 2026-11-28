/*
 * XREFs of ?_KeepAppAlive@ModalWindowExperienceManager@@AAEJPAUViewInfo@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x102D2736
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall ModalWindowExperienceManager::_KeepAppAlive(int a1, int a2)
{
  void *Instance; // eax
  int v4; // esi
  void *v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  const char *v7; // [esp+8h] [ebp-1Ch]
  DWORD dwProcessId; // [esp+10h] [ebp-14h] BYREF
  LPVOID ppv[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  if ( !GetWindowThreadProcessId(*(HWND *)(a1 + 32), &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v5,
             (unsigned int)v6,
             v7);
  ppv[0] = 0;
  ppv[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(&CLSID_OSTaskCompletion, 0, 1u, &_GUID_c7e40572_c36a_43ea_9a40_f3b168da5558, ppv);
  v4 = (int)Instance;
  if ( (int)Instance >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, DWORD, int))(*(_DWORD *)ppv[0] + 12))(
           *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
           ppv[0],
           dwProcessId,
           a2);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 36));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)ppv);
      v4 = 0;
      *(LPVOID *)(a1 + 36) = ppv[0];
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2082,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      Instance,
      (unsigned int)v5,
      v6,
      (int)v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return v4;
}
