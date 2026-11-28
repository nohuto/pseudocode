/*
 * XREFs of _SHCoCreateCreateIDListChildBindCtx@12 @ 0x69CB52AA
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ @ 0x698A7830 (-InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 */

HRESULT __thiscall SHCoCreateCreateIDListChildBindCtx(unsigned __int16 *pv, _DWORD *a2)
{
  HRESULT inited; // edi
  UINT v4; // eax
  PROPVARIANT ppropvar; // [esp+10h] [ebp-1Ch] BYREF
  void *ppv; // [esp+20h] [ebp-Ch] BYREF
  LPBC ppbc; // [esp+24h] [ebp-8h] BYREF

  *a2 = 0;
  inited = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    v4 = ILGetSizeAndDepth(pv, 0);
    inited = InitPropVariantFromBuffer(pv, v4, &ppropvar);
    if ( inited >= 0 )
    {
      inited = (*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(*(_DWORD *)ppv + 24))(
                 *(_DWORD *)(*(_DWORD *)ppv + 24),
                 ppv,
                 dword_69899FB0,
                 &ppropvar);
      if ( inited >= 0 )
      {
        inited = CreateBindCtx(0, &ppbc);
        if ( inited >= 0 )
        {
          inited = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const wchar_t *, void *))ppbc->RegisterObjectParam)(
                     ppbc->RegisterObjectParam,
                     ppbc,
                     L"Enumerate with respect to the IDList",
                     ppv);
          if ( inited >= 0 )
            inited = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPBC, GUID *, _DWORD *))ppbc->QueryInterface)(
                       ppbc->QueryInterface,
                       ppbc,
                       &_GUID_0000000e_0000_0000_c000_000000000046,
                       a2);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
        }
      }
      PropVariantClear(&ppropvar);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return inited;
}
