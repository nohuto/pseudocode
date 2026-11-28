/*
 * XREFs of ?OnInvoke@CTryHarderItemCustom@@UAGJPAUIUnknown@@@Z @ 0x69A8B4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z @ 0x69A446E7 (-SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z.c)
 *     _ReplaceSearchIDListScope@28 @ 0x69A661EC (_ReplaceSearchIDListScope@28.c)
 *     ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AAEJPAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69A8CC72 (-_NewScopeFromScopeDialog@CTryHarderItemCustom@@AAEJPAPAUIScope@@PAPAUIShellItemArray@@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z @ 0x69CB4747 (-GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z.c)
 */

va_list __stdcall CTryHarderItemCustom::OnInvoke(CTryHarderItemCustom *this, struct IUnknown *a2)
{
  va_list v2; // edi
  int v3; // ecx
  CTryHarderItem *v4; // ecx
  int (__thiscall *v5)(_DWORD, void *, LPVOID, unsigned int); // esi
  unsigned int BrowserFlags; // eax
  struct IScope *v8; // [esp-10h] [ebp-64Ch]
  struct IShellItemArray *v9; // [esp-Ch] [ebp-648h]
  unsigned int v10; // [esp-8h] [ebp-644h]
  enum _SIGDN v11; // [esp+0h] [ebp-63Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-638h]
  LPVOID pv; // [esp+Ch] [ebp-630h] BYREF
  LPVOID v14; // [esp+10h] [ebp-62Ch] BYREF
  struct IShellItemArray *v15; // [esp+14h] [ebp-628h] BYREF
  struct IScope *v16; // [esp+18h] [ebp-624h] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-620h] BYREF
  unsigned __int16 v18[520]; // [esp+20h] [ebp-61Ch] BYREF
  WCHAR Buffer[260]; // [esp+430h] [ebp-20Ch] BYREF

  v2 = 0;
  if ( !CTryHarderItemCustom::_NewScopeFromScopeDialog(this, &v16, &v15) )
  {
    v2 = (va_list)SHDisplayNameFromScopeAndSubQueries(v15, v16, v8, v9, v10, (LPWSTR *)&v14, v11, v12);
    if ( (int)v2 >= 0 )
    {
      LoadStringW(g_hinst, 0x8554u, Buffer, 260);
      v2 = (va_list)StringCchPrintfW(v2, v18, 520, Buffer, v14);
      if ( (int)v2 >= 0 )
      {
        v2 = (va_list)ReplaceSearchIDListScope(
                        *((unsigned __int16 **)this + 5),
                        0,
                        v3,
                        v18,
                        v16,
                        (int *)v15,
                        (const struct _ITEMIDLIST_ABSOLUTE *)&pv);
        if ( (int)v2 >= 0 )
        {
          v2 = (va_list)IUnknown_QueryService(
                          *((IUnknown **)this + 2),
                          (const GUID *const)&SID_STopLevelBrowser,
                          &_GUID_000214e2_0000_0000_c000_000000000046,
                          &ppvOut);
          if ( (int)v2 >= 0 )
          {
            v5 = *(int (__thiscall **)(_DWORD, void *, LPVOID, unsigned int))(*(_DWORD *)ppvOut + 44);
            BrowserFlags = CTryHarderItem::GetBrowserFlags(v4, a2);
            v2 = (va_list)v5(v5, ppvOut, pv, BrowserFlags);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
          }
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v14);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v16);
    SafeRelease<IFolderFilter>((int *)&v15);
  }
  *((_DWORD *)this + 3) = 5 - (v2 != 0);
  return v2;
}
