/*
 * XREFs of ?CreateSplashScreenEvents@ComponentUIHostedActivationManager@@UAGJABU_GUID@@PAPAX@Z @ 0x10313FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall ComponentUIHostedActivationManager::CreateSplashScreenEvents(
        ComponentUIHostedActivationManager *this,
        const struct _GUID *a2,
        void **a3)
{
  _DWORD ***v3; // edi
  void *Instance; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *a3 = 0;
  v3 = (_DWORD ***)((char *)this + 196);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 49);
  Instance = (void *)CoCreateInstance(
                       &CLSID_SplashScreenEvents,
                       0,
                       1u,
                       &_GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
                       (LPVOID *)this + 49);
  if ( (int)Instance < 0 )
  {
    v5 = 568;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      Instance,
      v7,
      v8,
      v9);
    return Instance;
  }
  Instance = (void *)((int (__thiscall *)(_DWORD, _DWORD))(**v3)[4])((**v3)[4], *v3);
  if ( (int)Instance < 0 )
  {
    v5 = 569;
    goto LABEL_3;
  }
  Instance = (void *)((int (__thiscall *)(_DWORD, _DWORD, const struct _GUID *, void **))***v3)(***v3, *v3, a2, a3);
  if ( (int)Instance < 0 )
  {
    v5 = 570;
    goto LABEL_3;
  }
  return 0;
}
