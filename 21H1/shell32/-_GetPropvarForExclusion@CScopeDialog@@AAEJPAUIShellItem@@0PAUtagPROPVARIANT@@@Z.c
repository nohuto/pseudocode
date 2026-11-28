/*
 * XREFs of ?_GetPropvarForExclusion@CScopeDialog@@AAEJPAUIShellItem@@0PAUtagPROPVARIANT@@@Z @ 0x69A57781
 * Callers:
 *     ?_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z @ 0x69A58076 (-_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CScopeDialog::_GetPropvarForExclusion(
        CScopeDialog *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        struct tagPROPVARIANT *a4)
{
  int inited; // esi
  unsigned int v5; // esi
  size_t v7; // [esp-4h] [ebp-20h]
  wchar_t *String1; // [esp+10h] [ebp-Ch] BYREF
  wchar_t *String2; // [esp+14h] [ebp-8h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  inited = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, wchar_t **))a2->lpVtbl->GetDisplayName)(
             a2->lpVtbl->GetDisplayName,
             a2,
             -2147319808,
             &String1);
  if ( inited >= 0 )
  {
    inited = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, wchar_t **))a3->lpVtbl->GetDisplayName)(
               a3->lpVtbl->GetDisplayName,
               a3,
               -2147319808,
               &String2);
    if ( inited >= 0 )
    {
      v5 = wcslen(String1);
      LODWORD(v7) = v5;
      if ( !_wcsncmp(String1, String2, v7) )
      {
        if ( String2[v5 - 1] != 92 )
          ++v5;
      }
      else
      {
        v5 = 0;
      }
      inited = InitPropVariantFromString(&String2[v5], a4);
      CoTaskMemFree(String2);
    }
    CoTaskMemFree(String1);
  }
  return inited;
}
