/*
 * XREFs of ?SetDefaultTopViewID@CFolderTypeDescription@@UAGJABU_GUID@@@Z @ 0x69A5AAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CFolderTypeDescription::SetDefaultTopViewID(CFolderTypeDescription *this, const struct _GUID *value)
{
  HRESULT v2; // ebx
  HKEY phkResult; // [esp+Ch] [ebp-5Ch] BYREF
  IPropertyBag *propBag; // [esp+10h] [ebp-58h] BYREF
  _BYTE v6[80]; // [esp+14h] [ebp-54h] BYREF

  if ( RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
         0,
         0,
         0,
         0x20006u,
         0,
         &phkResult,
         0) )
  {
    return -2147467259;
  }
  SHStringFromGUIDW((char *)this + 16, v6, 39);
  v2 = SHCreatePropertyBagOnRegKey(phkResult, v6, 4097, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
  if ( v2 >= 0 )
  {
    v2 = PSPropertyBag_WriteGUID(propBag, L"DefaultView", value);
    if ( v2 >= 0 )
      *(struct _GUID *)((char *)this + 56) = *value;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
      propBag->Release,
      propBag);
  }
  RegCloseKey(phkResult);
  return v2;
}
