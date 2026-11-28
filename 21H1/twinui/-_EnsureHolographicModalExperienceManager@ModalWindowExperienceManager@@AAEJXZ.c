/*
 * XREFs of ?_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AAEJXZ @ 0x102D1F0D
 * Callers:
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NI@Z @ 0x102D352A (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__thiscall ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager(
        ModalWindowExperienceManager *this)
{
  void *Instance; // esi
  int v3; // edx
  LPVOID v4; // ebx
  unsigned int v6; // [esp+0h] [ebp-30h]
  const char *v7; // [esp+4h] [ebp-2Ch]
  int v8; // [esp+8h] [ebp-28h]
  void (__stdcall *v9)(LPCRITICAL_SECTION); // [esp+14h] [ebp-1Ch] BYREF
  char *v10; // [esp+18h] [ebp-18h] BYREF
  ModalWindowExperienceManager *v11; // [esp+1Ch] [ebp-14h]
  LPVOID ppv[3]; // [esp+20h] [ebp-10h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v11 = this;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 260));
  v13 = 1;
  ppv[0] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &CLSID_CoreShellServiceProvider,
                       0,
                       0x405u,
                       &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                       ppv);
  if ( (int)Instance < 0 )
  {
    v3 = 2440;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      Instance,
      v6,
      v7,
      v8);
    goto LABEL_7;
  }
  v4 = ppv[0];
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 63);
  Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, char *))(*(_DWORD *)v4 + 12))(
                       *(_DWORD *)(*(_DWORD *)v4 + 12),
                       v4,
                       &_GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219,
                       &_GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219,
                       (char *)this + 252);
  if ( (int)Instance < 0 )
  {
    v3 = 2442;
    goto LABEL_5;
  }
  Instance = 0;
LABEL_7:
  LOBYTE(v13) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppv);
  v13 = -1;
  if ( v11 != (ModalWindowExperienceManager *)-260 )
  {
    v9 = LeaveCriticalSection;
    v10 = (char *)v11 + 260;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return Instance;
}
