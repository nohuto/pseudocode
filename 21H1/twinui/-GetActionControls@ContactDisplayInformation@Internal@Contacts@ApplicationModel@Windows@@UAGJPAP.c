/*
 * XREFs of ?GetActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAU?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@@Z @ 0x1021BC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@U?$IVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IObservableVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102197A5 (--$As@U-$IVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collectio.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetActionControls(
        int a1,
        _DWORD *a2)
{
  int v2; // esi
  int v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  *a2 = 0;
  v2 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::As<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
         (_DWORD *)(a1 + 28),
         &v4);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v4 + 32))(*(_DWORD *)(*(_DWORD *)v4 + 32), v4, a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  return v2;
}
