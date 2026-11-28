/*
 * XREFs of ?Initialize@CTypedDataThumbnailHandler@@UAGJPAUIShellItem@@K@Z @ 0x69BE1F60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CTypedDataThumbnailHandler::Initialize(
        CTypedDataThumbnailHandler *this,
        struct IShellItem *a2,
        unsigned int a3)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // esi

  if ( *((_DWORD *)this + 3) )
    return -2147418113;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 3);
  return ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, char *))QueryInterface)(
           QueryInterface,
           a2,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (char *)this + 12);
}
