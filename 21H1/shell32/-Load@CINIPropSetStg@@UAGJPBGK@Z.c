/*
 * XREFs of ?Load@CINIPropSetStg@@UAGJPBGK@Z @ 0x69BAB2E0
 * Callers:
 *     ?Initialize@CINIPropSetStg@@UAGJPBGK@Z @ 0x69BAB1C0 (-Initialize@CINIPropSetStg@@UAGJPBGK@Z.c)
 *     ?Save@CINIPropSetStg@@UAGJPBGH@Z @ 0x69BAB8D0 (-Save@CINIPropSetStg@@UAGJPBGH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CINIPropSetStg::Load(CINIPropSetStg *this, PCWSTR pszSrch, unsigned int a3)
{
  int *v3; // edi
  HRESULT Instance; // esi

  v3 = (int *)((char *)this + 32);
  if ( *((_DWORD *)this + 8) )
    return -2147286784;
  if ( !*pszSrch )
    return -2147286953;
  if ( (a3 & 0x21000) != 0 )
    return -2147286785;
  Instance = CoCreateInstance(
               &CLSID_PrivateProfile,
               0,
               1u,
               &_GUID_b57046bc_32e5_428a_9887_19f712b907bf,
               (LPVOID *)this + 8);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, int, PCWSTR, _DWORD))(*(_DWORD *)*v3 + 12))(
                 *(_DWORD *)(*(_DWORD *)*v3 + 12),
                 *v3,
                 pszSrch,
                 0);
    if ( Instance < 0 )
    {
      SafeRelease<IBrowserProgressSessionProvider>(v3);
    }
    else
    {
      *((_DWORD *)this + 5) = a3;
      *((_DWORD *)this + 7) = StrDupW(pszSrch);
    }
  }
  return Instance;
}
