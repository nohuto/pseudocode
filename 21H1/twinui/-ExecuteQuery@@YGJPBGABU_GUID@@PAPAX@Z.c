/*
 * XREFs of ?ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z @ 0x103EA059
 * Callers:
 *     ?GetContactServicesInformation@@YGJPAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x103EA0D7 (-GetContactServicesInformation@@YGJPAPAU-$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetWindowsSearchCommandObj@@YGJABU_GUID@@PAPAX@Z @ 0x103EA502 (-GetWindowsSearchCommandObj@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge ExecuteQuery@<eax>(int a1@<ecx>, const unsigned __int16 *a2, const struct _GUID *a3, void **a4)
{
  int WindowsSearchCommandObj; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-14h]
  void **v8; // [esp+4h] [ebp-10h]
  _BYTE v9[4]; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  v10 = 0;
  *(_DWORD *)a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  WindowsSearchCommandObj = GetWindowsSearchCommandObj(v7, v8);
  if ( WindowsSearchCommandObj >= 0 )
  {
    WindowsSearchCommandObj = (*(int (__thiscall **)(_DWORD, int, const GUID *, int))(*(_DWORD *)v10 + 28))(
                                *(_DWORD *)(*(_DWORD *)v10 + 28),
                                v10,
                                &DBGUID_DEFAULT,
                                a1);
    if ( WindowsSearchCommandObj >= 0 )
      WindowsSearchCommandObj = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD, _BYTE *, const unsigned __int16 *))(*(_DWORD *)v10 + 16))(
                                  *(_DWORD *)(*(_DWORD *)v10 + 16),
                                  v10,
                                  0,
                                  &_GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                  0,
                                  v9,
                                  a2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return WindowsSearchCommandObj;
}
