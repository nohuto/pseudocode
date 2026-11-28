/*
 * XREFs of ?Notify@CControlPanelPage@@UAGJPBG@Z @ 0x69CF2B70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

va_list __stdcall CControlPanelPage::Notify(CControlPanelPage *this, const unsigned __int16 *pszStr1)
{
  va_list Str; // edi
  void *ppvOut; // [esp+Ch] [ebp-2BCh] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-2B8h] BYREF
  void *v6; // [esp+14h] [ebp-2B4h] BYREF
  WCHAR value[260]; // [esp+18h] [ebp-2B0h] BYREF
  WCHAR pszName[42]; // [esp+220h] [ebp-A8h] BYREF
  _BYTE v9[80]; // [esp+274h] [ebp-54h] BYREF

  if ( !*((_DWORD *)this - 1) )
    return (va_list)-2147024809;
  Str = 0;
  if ( !StrCmpCW(pszStr1, L"SearchText") && !SHWindowsPolicy(POLID_NoControlPanel) )
  {
    Str = (va_list)IUnknown_QueryService(
                     *((IUnknown **)this - 1),
                     &IID_IFrameManager,
                     &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                     &ppvOut);
    if ( (int)Str >= 0 )
    {
      Str = (va_list)PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
      if ( (int)Str >= 0 )
      {
        if ( value[0] )
        {
          Str = (va_list)SHStringFromGUIDW(&CLSID_ControlPanelCategory, v9, 39);
          if ( (int)Str >= 0 )
          {
            Str = (va_list)StringCchPrintfW(Str, pszName, 41, L"::%s", v9);
            if ( (int)Str >= 0 )
            {
              Str = (va_list)SHParseDisplayName(pszName, 0, &ppidl, 0, 0);
              if ( (int)Str >= 0 )
              {
                Str = (va_list)IUnknown_QueryService(
                                 *((IUnknown **)this - 1),
                                 (const GUID *const)&SID_STopLevelBrowser,
                                 &_GUID_000214e2_0000_0000_c000_000000000046,
                                 &v6);
                if ( (int)Str >= 0 )
                {
                  Str = (va_list)(*(int (__thiscall **)(_DWORD, void *, LPITEMIDLIST, int))(*(_DWORD *)v6 + 44))(
                                   *(_DWORD *)(*(_DWORD *)v6 + 44),
                                   v6,
                                   ppidl,
                                   1572865);
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
                }
                CoTaskMemFree(ppidl);
              }
            }
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  return Str;
}
