/*
 * XREFs of ?SetBackgroundTaskExtensionsList@CApplicationTileInformation@@UAGJPAUIXMLDOMNodeList@@@Z @ 0x69BE5AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CApplicationTileInformation::SetBackgroundTaskExtensionsList(
        CApplicationTileInformation *this,
        struct IXMLDOMNodeList *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // ebx

  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 13);
  return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IXMLDOMNodeList *, GUID *, char *))QueryInterface)(
           QueryInterface,
           a2,
           &_GUID_2933bf82_7b36_11d2_b20e_00c04f983e60,
           (char *)this + 52);
}
