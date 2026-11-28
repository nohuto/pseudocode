/*
 * XREFs of ?EnsureSearchServices@CSearchServicesProvider@@UAGJXZ @ 0x10358650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchServicesProvider::EnsureSearchServices(CSearchServicesProvider *this)
{
  int v1; // esi
  int v3; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v3);
  v1 = (*(int (__thiscall **)(_DWORD, char *, GUID *, GUID *, int *))(*((_DWORD *)this + 5) + 12))(
         *(_DWORD *)(*((_DWORD *)this + 5) + 12),
         (char *)this + 20,
         &_GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &_GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &v3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v3);
  return v1;
}
