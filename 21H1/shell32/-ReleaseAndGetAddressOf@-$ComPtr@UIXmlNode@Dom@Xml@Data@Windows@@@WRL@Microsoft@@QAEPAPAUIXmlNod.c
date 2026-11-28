/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QAEPAPAUIXmlNode@Dom@Xml@Data@Windows@@XZ @ 0x69A7AAAD
 * Callers:
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z @ 0x69A7B78E (-_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::ReleaseAndGetAddressOf(int *this)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this);
  return this;
}
