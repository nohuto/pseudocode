/*
 * XREFs of ?CreateSplashScreenEvents@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAPAX@Z @ 0x101B52A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __stdcall CHostedApplicationActivationManager::CreateSplashScreenEvents(
        CHostedApplicationActivationManager *this,
        const struct _GUID *a2,
        void **a3)
{
  _DWORD ***v3; // edi
  HRESULT result; // eax

  v3 = (_DWORD ***)((char *)this + 104);
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 26);
  result = CoCreateInstance(
             &CLSID_SplashScreenEvents,
             0,
             1u,
             &_GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
             (LPVOID *)this + 26);
  if ( result >= 0 )
  {
    result = ((int (__thiscall *)(_DWORD, _DWORD))(**v3)[4])((**v3)[4], *v3);
    if ( result >= 0 )
      return ((int (__thiscall *)(_DWORD, _DWORD, const struct _GUID *, void **))***v3)(***v3, *v3, a2, a3);
  }
  return result;
}
