/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_CALLER_INFORMATION@@PAUPICKER_RESULTS@@@Z @ 0x10323830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CFilePickerController_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x1032F4EE (-CFilePickerController_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CPickerControllerInProcServer::EnterModalLoopAndGetResults(
        CPickerControllerInProcServer *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  int Instance; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  void **v8; // [esp+4h] [ebp-8h]

  Instance = -2147467263;
  *(_DWORD *)a5 = 0;
  *((_DWORD *)a5 + 1) = 0;
  *((_DWORD *)a5 + 2) = 0;
  if ( *(int *)a3 >= 0 && (*(int *)a3 <= 1 || *(_DWORD *)a3 == 3) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
    Instance = CFilePickerController_CreateInstance(v7, v8);
    if ( Instance >= 0 )
      Instance = (*(int (__thiscall **)(_DWORD, _DWORD, HWND, const struct PICKER_PARAMETERS *, const struct PICKER_CALLER_INFORMATION *, struct PICKER_RESULTS *))(**((_DWORD **)this + 3) + 12))(
                   *(_DWORD *)(**((_DWORD **)this + 3) + 12),
                   *((_DWORD *)this + 3),
                   a2,
                   a3,
                   a4,
                   a5);
  }
  if ( *((_DWORD *)this + 3) )
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
  return Instance;
}
