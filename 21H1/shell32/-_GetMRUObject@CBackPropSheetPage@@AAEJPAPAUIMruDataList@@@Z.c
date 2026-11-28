/*
 * XREFs of ?_GetMRUObject@CBackPropSheetPage@@AAEJPAPAUIMruDataList@@@Z @ 0x69C93FCB
 * Callers:
 *     ?_CalcSizeForFile@CBackPropSheetPage@@AAEJPBGPBU_WIN32_FIND_DATAW@@PAK@Z @ 0x69C93A49 (-_CalcSizeForFile@CBackPropSheetPage@@AAEJPBGPBU_WIN32_FIND_DATAW@@PAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CBackPropSheetPage::_GetMRUObject(CBackPropSheetPage *this, LPVOID *ppv)
{
  HRESULT Instance; // esi

  Instance = CoCreateInstance(&CLSID_MruLongList, 0, 1u, &_GUID_d2c22919_91f5_4284_8807_58a2d64e561c, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int, const wchar_t *, _DWORD))(*(_DWORD *)*ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)*ppv + 12),
                 *ppv,
                 500,
                 1,
                 -2147483647,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper\\MRU",
                 0);
    if ( Instance < 0 )
      SafeRelease<IBrowserProgressSessionProvider>((int *)ppv);
  }
  return Instance;
}
