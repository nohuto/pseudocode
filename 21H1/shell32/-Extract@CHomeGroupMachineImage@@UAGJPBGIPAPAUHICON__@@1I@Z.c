/*
 * XREFs of ?Extract@CHomeGroupMachineImage@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69C62070
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DoExtract@CHomeGroupMachineImage@@AAEJPAPAUHICON__@@0I@Z @ 0x69C633A0 (-_DoExtract@CHomeGroupMachineImage@@AAEJPAPAUHICON__@@0I@Z.c)
 *     ?_EnsureComputerInfo@CHomeGroupMachineImage@@AAEJXZ @ 0x69C634B4 (-_EnsureComputerInfo@CHomeGroupMachineImage@@AAEJXZ.c)
 */

HRESULT __stdcall CHomeGroupMachineImage::Extract(
        CHomeGroupMachineImage *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *StackCookie,
        HICON *StackCookie_4,
        UINT nIconSize)
{
  HICON *v6; // esi
  CHomeGroupMachineImage *v7; // edi
  HRESULT inited; // edi
  int v9; // eax
  size_t v11; // [esp-4h] [ebp-250h]
  const WCHAR *v12; // [esp+4h] [ebp-248h]
  LPVOID ppv; // [esp+18h] [ebp-234h] BYREF
  PROPVARIANT propvar; // [esp+1Ch] [ebp-230h] BYREF
  PROPVARIANT ppropvar; // [esp+2Ch] [ebp-220h] BYREF
  WCHAR psz[262]; // [esp+3Ch] [ebp-210h] BYREF

  v6 = StackCookie;
  v7 = this;
  if ( StackCookie )
    *StackCookie = 0;
  if ( StackCookie_4 )
    *StackCookie_4 = 0;
  ppv = (char *)this - 4;
  if ( CHomeGroupMachineImage::_EnsureComputerInfo((CHomeGroupMachineImage *)((char *)this - 4)) < 0 )
    goto LABEL_19;
  if ( *((_WORD *)this + 18) == 65 || *((_WORD *)this + 26) == 65 )
  {
    inited = CHomeGroupMachineImage::_DoExtract((CHomeGroupMachineImage *)ppv, StackCookie, StackCookie_4, nIconSize);
    if ( inited >= 0 )
      return inited;
    v7 = this;
  }
  if ( CoCreateInstance(
         &_GUID_d2e86c4f_ea06_4a89_bf00_b49706db46e6,
         0,
         0x17u,
         &_GUID_03e05342_07f2_4dee_98f7_c4ec68370cf4,
         &ppv) < 0 )
  {
LABEL_19:
    GetSystemDirectoryW(psz, 0x104u);
    HIDWORD(v11) = L"imageres.dll";
    LODWORD(v11) = 260;
    PathCchAppend(psz, v11, v12);
    return SHDefExtractIconW(psz, -152, 0, v6, StackCookie_4, nIconSize);
  }
  inited = InitPropVariantFromStringAsVector(*((PCWSTR *)v7 + 7), &ppropvar);
  if ( inited >= 0 )
  {
    inited = (*(int (__thiscall **)(_DWORD, LPVOID, PROPVARIANT *, PROPVARIANT *))(*(_DWORD *)ppv + 24))(
               *(_DWORD *)(*(_DWORD *)ppv + 24),
               ppv,
               &ppropvar,
               &propvar);
    if ( inited >= 0 )
    {
      inited = PropVariantToString(&propvar, psz, 0x104u);
      if ( inited >= 0 )
      {
        v9 = PathParseIconLocationW(psz);
        inited = SHDefExtractIconW(psz, v9, 0, StackCookie, StackCookie_4, nIconSize);
      }
      PropVariantClear(&propvar);
    }
    PropVariantClear(&ppropvar);
  }
  (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( inited < 0 )
  {
    v6 = StackCookie;
    goto LABEL_19;
  }
  return inited;
}
