/*
 * XREFs of ?GetCoreWindowForCallingThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x103E461A
 * Callers:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E46C3 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x103E44C4 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __fastcall CallerIdentity::GetCoreWindowForCallingThread(int a1, _DWORD *a2)
{
  int v3; // ecx
  int CoreApplicationForCallingProcess; // esi
  int v5; // edi
  DWORD dwTID; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h] BYREF
  _DWORD **v9; // [esp+14h] [ebp-4h] BYREF

  v8 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(v3, &v8);
  if ( CoreApplicationForCallingProcess >= 0 )
  {
    CoreApplicationForCallingProcess = CoGetCallerTID(&dwTID);
    if ( CoreApplicationForCallingProcess >= 0 )
    {
      if ( !dwTID || dwTID == -1 )
        CoreApplicationForCallingProcess = -2147023728;
      if ( CoreApplicationForCallingProcess >= 0 )
      {
        v9 = 0;
        v5 = v8;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
        CoreApplicationForCallingProcess = (*(int (__thiscall **)(_DWORD, int, DWORD, _DWORD ***))(*(_DWORD *)v5 + 32))(
                                             *(_DWORD *)(*(_DWORD *)v5 + 32),
                                             v5,
                                             dwTID,
                                             &v9);
        if ( CoreApplicationForCallingProcess >= 0 )
          CoreApplicationForCallingProcess = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v9)(
                                               **v9,
                                               v9,
                                               &_GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f,
                                               a2);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return CoreApplicationForCallingProcess;
}
