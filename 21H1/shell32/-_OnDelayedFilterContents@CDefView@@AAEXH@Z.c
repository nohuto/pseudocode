/*
 * XREFs of ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64
 * Callers:
 *     ?FilterByText@CDefView@@UAGJPBG0@Z @ 0x698B21A0 (-FilterByText@CDefView@@UAGJPBG0@Z.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UAGJI@Z @ 0x69A42E40 (-OnClearFilterPreview@CDefView@@UAGJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UAGJIABU_tagpropertykey@@PAUIFilterCondition@@@Z @ 0x69A43220 (-OnFilterChanged@CDefView@@UAGJIABU_tagpropertykey@@PAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     _GetSearchDepth@8 @ 0x699115B0 (_GetSearchDepth@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSearchOptionValue@@YGHK@Z @ 0x69A3FA87 (-GetSearchOptionValue@@YGHK@Z.c)
 *     ?_FilterItems@CDefView@@AAEXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4B9E3 (-_FilterItems@CDefView@@AAEXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     _IsExplorerBrowser@4 @ 0x69A65971 (_IsExplorerBrowser@4.c)
 *     _GetKnownFolderMatchForSQM@8 @ 0x69CB4B86 (_GetKnownFolderMatchForSQM@8.c)
 *     _IsAQSFilter@4 @ 0x69CB4CC4 (_IsAQSFilter@4.c)
 */

void __userpurge CDefView::_OnDelayedFilterContents(CDefView *this@<ecx>, unsigned int a2@<ebx>, int a3)
{
  const WCHAR *v4; // eax
  const WCHAR *v5; // ecx
  int v6; // eax
  int KnownFolderMatchForSQM; // eax
  void *v8; // ecx
  int v9; // eax
  int SearchOptionValue; // eax
  IUnknown *v11; // ecx
  bool v12; // sf
  int v13; // eax
  void *v14; // ecx
  UINT_PTR v15; // [esp-4h] [ebp-4Ch]
  int v16; // [esp+8h] [ebp-40h]
  _DWORD v17[14]; // [esp+Ch] [ebp-3Ch] BYREF

  if ( !*((_DWORD *)this + 133) && (!*((_DWORD *)this + 127) || a3) )
  {
    LODWORD(v15) = 5;
    KillTimer(*((HWND *)this + 89), v15);
    v4 = (const WCHAR *)*((_DWORD *)this + 166);
    if ( !v4 )
      v4 = &pszSubIdList;
    v5 = (const WCHAR *)*((_DWORD *)this + 165);
    if ( !v5 )
      v5 = &pszSubIdList;
    CDefView::_SetTextFilter(this, v5, v4, 0);
    v6 = *((_DWORD *)this + 129);
    if ( v6 )
    {
      if ( !*((_DWORD *)this + 127) )
      {
        KnownFolderMatchForSQM = GetKnownFolderMatchForSQM(*((IUnknown **)this + 103));
        v8 = (void *)*((_DWORD *)this + 169);
        v17[1] = KnownFolderMatchForSQM;
        v9 = *((_DWORD *)this + 63);
        v17[0] = 1;
        v17[3] = 0;
        v17[2] = 1;
        v17[5] = v9;
        v17[4] = 1;
        v17[7] = IsAQSFilter(v8);
        v17[6] = 1;
        SearchOptionValue = GetSearchOptionValue(a2);
        v11 = (IUnknown *)*((_DWORD *)this + 20);
        v17[9] = SearchOptionValue;
        v17[8] = 1;
        v12 = GetSearchDepth(v11) < 0;
        v13 = 0;
        if ( !v12 )
          v13 = v16;
        v14 = (void *)*((_DWORD *)this + 19);
        v17[11] = v13;
        v17[10] = 1;
        v17[13] = IsExplorerBrowser(v14);
        v17[12] = 1;
        WinSqmAddToStream(0, 3387, 7, v17);
        v6 = *((_DWORD *)this + 129);
      }
      CDefView::_FilterItems(this, *((_DWORD *)this + 125), v6);
      *((_DWORD *)this + 129) = 0;
      *((_DWORD *)this + 125) = 0;
      *((_DWORD *)this + 168) = 0;
    }
  }
}
