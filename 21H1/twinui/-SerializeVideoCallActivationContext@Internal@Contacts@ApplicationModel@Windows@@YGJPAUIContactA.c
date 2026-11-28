/*
 * XREFs of ?SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x102293A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@0PAPAU5@@Z @ 0x102292EB (-SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@.c)
 */

int __userpurge Windows::ApplicationModel::Contacts::Internal::SerializeVideoCallActivationContext@<eax>(
        Windows::ApplicationModel::Contacts::Internal *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int v3; // esi
  int v4; // esi
  int v5; // esi
  HSTRING v7; // [esp+0h] [ebp-18h]
  HSTRING v8; // [esp+4h] [ebp-14h]
  HSTRING *v9; // [esp+8h] [ebp-10h]
  HSTRING v10; // [esp+Ch] [ebp-Ch] BYREF
  HSTRING string; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

  v12 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v3 = (**(int (__thiscall ***)(_DWORD, Windows::ApplicationModel::Contacts::Internal *, GUID *, int *))this)(
         **(_DWORD **)this,
         this,
         &_GUID_61079db8_e3e7_4b4f_858d_5c63a96ef684,
         &v12);
  if ( v3 >= 0 )
  {
    v4 = v12;
    WindowsDeleteString(0);
    v10 = 0;
    v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4, &v10);
    if ( v3 >= 0 )
    {
      v5 = v12;
      WindowsDeleteString(0);
      string = 0;
      v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v5 + 28))(
             *(_DWORD *)(*(_DWORD *)v5 + 28),
             v5,
             &string);
      if ( v3 >= 0 )
        v3 = Windows::ApplicationModel::Contacts::Internal::SerializeServiceActivationContext(
               v10,
               string,
               a2,
               v7,
               v8,
               v9);
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v3;
}
