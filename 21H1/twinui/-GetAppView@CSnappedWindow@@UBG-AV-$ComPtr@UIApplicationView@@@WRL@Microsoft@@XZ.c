/*
 * XREFs of ?GetAppView@CSnappedWindow@@UBG?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1038CA90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int *__stdcall CSnappedWindow::GetAppView(int a1, int *a2)
{
  *a2 = *(_DWORD *)(a1 + 20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(a2);
  return a2;
}
