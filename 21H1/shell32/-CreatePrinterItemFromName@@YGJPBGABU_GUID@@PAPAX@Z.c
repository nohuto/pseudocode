/*
 * XREFs of ?CreatePrinterItemFromName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A359D6
 * Callers:
 *     _CPrinterDropTarget_CreateInstance@12 @ 0x69A3628C (_CPrinterDropTarget_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     _Printers_CreateBindInfo@20 @ 0x6996926F (_Printers_CreateBindInfo@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateItemFromRelativeName@20 @ 0x69A74A20 (_SHCreateItemFromRelativeName@20.c)
 */

HRESULT __userpurge CreatePrinterItemFromName@<eax>(
        const WCHAR *a1@<ecx>,
        void **a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  void *v7; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  LPBC ppbc; // [esp+18h] [ebp-8h] BYREF

  *a2 = 0;
  v4 = Printers_CreateBindInfo((int)a1, 0, 1, 0, &v7);
  if ( v4 >= 0 )
  {
    v4 = CreateBindCtx(0, &ppbc);
    if ( v4 >= 0 )
    {
      v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const wchar_t *, void *))ppbc->RegisterObjectParam)(
             ppbc->RegisterObjectParam,
             ppbc,
             L"PrintersBindInfo",
             v7);
      if ( v4 >= 0 )
      {
        v4 = SHCreateItemInKnownFolder(
               &FOLDERID_PrintersFolder,
               0,
               0,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppv);
        if ( v4 >= 0 )
        {
          v4 = SHCreateItemFromRelativeName(
                 (IShellItem *)ppv,
                 a1,
                 ppbc,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a2);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v4;
}
