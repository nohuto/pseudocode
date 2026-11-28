/*
 * XREFs of _SHLimitInputEdit@8 @ 0x69ADEBD0
 * Callers:
 *     ?FindTheEditBox@@YGHPAUHWND__@@J@Z @ 0x69ADE0F0 (-FindTheEditBox@@YGHPAUHWND__@@J@Z.c)
 *     _SHBeginLabelEdit@20 @ 0x69CB7B29 (_SHBeginLabelEdit@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHLimitInputEditChars@12 @ 0x69ADEC71 (_SHLimitInputEditChars@12.c)
 */

HRESULT __stdcall SHLimitInputEdit(HWND hwndEdit, IShellFolder *psf)
{
  HRESULT v2; // edi
  void *v4; // [esp+Ch] [ebp-10h] BYREF
  LPVOID v5; // [esp+10h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF

  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
         psf->lpVtbl->QueryInterface,
         psf,
         &_GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
         &v4);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, LPVOID *))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           &pv,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = SHLimitInputEditChars(hwndEdit, pv, v5);
      CoTaskMemFree(pv);
      CoTaskMemFree(v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
