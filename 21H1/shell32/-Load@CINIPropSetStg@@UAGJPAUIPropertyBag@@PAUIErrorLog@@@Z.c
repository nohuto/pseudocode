/*
 * XREFs of ?Load@CINIPropSetStg@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69BAB230
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CINIPropSetStg::Load(HKEY *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-Ch] BYREF
  HKEY hKey; // [esp+10h] [ebp-8h] BYREF

  if ( !a2 )
    return -2147418113;
  v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IPropertyBag *, GUID *, void **))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_d960050c_f4e1_4294_ac4b_598913605923,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, HKEY *))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v5,
           131097,
           &hKey);
    if ( v3 >= 0 )
    {
      RegOpenKeyExW(hKey, L"PropertySetStorage", 0, 0x20019u, this + 3);
      RegCloseKey(hKey);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
