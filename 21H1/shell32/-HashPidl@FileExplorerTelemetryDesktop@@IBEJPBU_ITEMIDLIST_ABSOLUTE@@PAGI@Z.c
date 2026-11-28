/*
 * XREFs of ?HashPidl@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A407F1
 * Callers:
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z @ 0x69A3EE62 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _FreeKnownFolderDefinitionFields@4 @ 0x69A354DB (_FreeKnownFolderDefinitionFields@4.c)
 *     ?HashPath@FileExplorerTelemetryBase@@KGXPBGEPAGI@Z @ 0x69A4077D (-HashPath@FileExplorerTelemetryBase@@KGXPBGEPAGI@Z.c)
 */

HRESULT __thiscall FileExplorerTelemetryDesktop::HashPidl(
        FileExplorerTelemetryDesktop *this,
        const ITEMIDLIST *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned __int16 *v4; // esi
  const ITEMIDLIST *v5; // edi
  HRESULT v6; // ebx
  LPCWSTR *v7; // eax
  HRESULT v8; // esi
  int v9; // esi
  LPVOID v10; // esi
  int (__thiscall *v11)(_DWORD, LPVOID, char *, _DWORD, void **); // edi
  LPVOID v12; // ecx
  unsigned __int8 v13; // cl
  unsigned int v15; // [esp+0h] [ebp-49Ch]
  KNOWNFOLDER_DEFINITION *v16; // [esp+0h] [ebp-49Ch]
  unsigned __int16 *v17; // [esp+0h] [ebp-49Ch]
  unsigned int *v18; // [esp+4h] [ebp-498h]
  unsigned int v19; // [esp+4h] [ebp-498h]
  void (__stdcall *v21)(LPVOID); // [esp+18h] [ebp-484h] BYREF
  char *v22; // [esp+1Ch] [ebp-480h]
  unsigned int v23[20]; // [esp+20h] [ebp-47Ch] BYREF
  void *v24; // [esp+70h] [ebp-42Ch] BYREF
  LPVOID ppv; // [esp+74h] [ebp-428h] BYREF
  WCHAR pszBuf[260]; // [esp+78h] [ebp-424h] BYREF
  char v27[536]; // [esp+280h] [ebp-21Ch] BYREF
  int v28; // [esp+498h] [ebp-4h]

  v4 = a3;
  v5 = a2;
  v6 = -2147467259;
  v22 = (char *)a3;
  *a3 = 0;
  *(_WORD *)v27 = 0;
  if ( !a2 )
  {
LABEL_16:
    v6 = SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, v5, pszBuf, 0x104u, 0, v15, v18);
    if ( v6 >= 0 )
      FileExplorerTelemetryBase::HashPath(*((_BYTE *)this + 16), pszBuf, v4, v13, v17, v19);
    return v6;
  }
  ppv = 0;
  v7 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&ppv);
  v8 = SHGetPathFromIDListAlloc(a2, v7, 2);
  if ( v8 >= 0 )
    v8 = StringCchCopyW(260, v27, (unsigned __int16 *)ppv, v15, (const unsigned __int16 *)v18);
  v9 = ~v8;
  if ( ppv )
  {
    v24 = ppv;
    v21 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v24);
  }
  if ( v9 >= 0 )
    goto LABEL_15;
  ppv = 0;
  v28 = 0;
  if ( CoCreateInstance(&CLSID_KnownFolderManager, 0, 1u, &_GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    v24 = 0;
    LOBYTE(v28) = 1;
    v10 = ppv;
    v11 = *(int (__thiscall **)(_DWORD, LPVOID, char *, _DWORD, void **))(*(_DWORD *)ppv + 40);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
    if ( v11(v11, v10, v27, 0, &v24) >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v24 + 44))(
             *(_DWORD *)(*(_DWORD *)v24 + 44),
             v24,
             v23);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW(260, v22, (unsigned __int16 *)v23[1], v15, (const unsigned __int16 *)v18);
        FreeKnownFolderDefinitionFields(v16);
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
    v5 = a2;
  }
  v28 = -1;
  v12 = ppv;
  if ( ppv )
  {
    ppv = 0;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  if ( v6 < 0 )
  {
LABEL_15:
    v4 = (unsigned __int16 *)v22;
    goto LABEL_16;
  }
  return v6;
}
