/*
 * XREFs of ?Initialize@CPropertyThumbnailHandler@@UAGJPAUIShellItem@@K@Z @ 0x698F4730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __stdcall CPropertyThumbnailHandler::Initialize(
        CPropertyThumbnailHandler *this,
        struct IShellItem *a2,
        unsigned int a3)
{
  int result; // eax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // edi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // esi

  result = -2147418113;
  if ( !*((_DWORD *)this + 7) )
  {
    result = -2147024809;
    if ( a2 )
    {
      GetDisplayName = a2->lpVtbl->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 40);
      *((_DWORD *)this + 11) = -1;
      *((_DWORD *)this + 12) = -1;
      result = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, char *))GetDisplayName)(
                 GetDisplayName,
                 a2,
                 -2147319808,
                 (char *)this + 40);
      if ( result >= 0 )
      {
        QueryInterface = a2->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 7);
        return ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, char *))QueryInterface)(
                 QueryInterface,
                 a2,
                 &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 (char *)this + 28);
      }
    }
  }
  return result;
}
