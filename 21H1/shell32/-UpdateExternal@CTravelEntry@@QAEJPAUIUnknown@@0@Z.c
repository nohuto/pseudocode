/*
 * XREFs of ?UpdateExternal@CTravelEntry@@QAEJPAUIUnknown@@0@Z @ 0x69B86669
 * Callers:
 *     ?UpdateExternal@CTravelLog@@UAGJPAUIUnknown@@0@Z @ 0x69B86760 (-UpdateExternal@CTravelLog@@UAGJPAUIUnknown@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Reset@CTravelEntry@@IAEXXZ @ 0x698E1D31 (-_Reset@CTravelEntry@@IAEXXZ.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CTravelEntry::UpdateExternal(WCHAR *this, struct IUnknown *a2, struct IUnknown *a3)
{
  WCHAR *v3; // edi
  int v4; // ecx
  PCWSTR v5; // edi
  int v6; // eax
  int v7; // ecx
  HRESULT v9; // [esp+Ch] [ebp-10h]
  void *v10; // [esp+10h] [ebp-Ch] BYREF
  PCWSTR pszName; // [esp+14h] [ebp-8h] BYREF

  v3 = this;
  pszName = this;
  CTravelEntry::_Reset((CTravelEntry *)this);
  v3 += 30;
  ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, WCHAR *))a3->QueryInterface)(
    a3->QueryInterface,
    a3,
    &_GUID_79eac9c7_baf9_11ce_8c82_00aa004ba90b,
    v3);
  v4 = *(_DWORD *)v3;
  v5 = pszName;
  v9 = -2147467259;
  *((_DWORD *)pszName + 5) = 3;
  (*(void (__thiscall **)(_DWORD, int, int, PCWSTR))(*(_DWORD *)v4 + 52))(
    *(_DWORD *)(*(_DWORD *)v4 + 52),
    v4,
    -1,
    v5 + 28);
  ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a2->QueryInterface)(
    a2->QueryInterface,
    a2,
    &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
    &v10);
  if ( v10 )
  {
    if ( *((_DWORD *)v5 + 14) )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 60))(*(_DWORD *)(*(_DWORD *)v10 + 60), v10);
      v7 = *((_DWORD *)v5 + 14);
      *((_DWORD *)v5 + 10) = v6;
      v9 = (*(int (__thiscall **)(_DWORD, int, int, PCWSTR *, _DWORD))(*(_DWORD *)v7 + 32))(
             *(_DWORD *)(*(_DWORD *)v7 + 32),
             v7,
             1,
             &pszName,
             0);
      if ( v9 >= 0 )
      {
        v9 = SHParseDisplayName(pszName, 0, (LPITEMIDLIST *)v5 + 8, 0, 0);
        CoTaskMemFree((LPVOID)pszName);
      }
    }
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)&v10);
  return v9;
}
