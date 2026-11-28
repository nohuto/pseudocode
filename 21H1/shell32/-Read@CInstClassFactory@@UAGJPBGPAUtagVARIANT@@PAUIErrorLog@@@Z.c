/*
 * XREFs of ?Read@CInstClassFactory@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69A1E040
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CInstClassFactory::Read(
        CInstClassFactory *this,
        LPCWSTR pszStr2,
        VARIANT *pvar,
        struct IErrorLog *a4)
{
  int (__thiscall *v5)(_DWORD, _DWORD, LPCWSTR, VARIANT *, struct IErrorLog *); // ecx

  if ( !StrCmpICW(L"THIS.CLSID", pszStr2) )
    return InitVariantFromBuffer((char *)this + 16, 0x10u, pvar);
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, LPCWSTR, VARIANT *, struct IErrorLog *))(**((_DWORD **)this + 8) + 12);
  return v5(v5, *((_DWORD *)this + 8), pszStr2, pvar, a4);
}
