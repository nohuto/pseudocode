/*
 * XREFs of ?CreateInstance@CWaitCursorManager@@SGJABU_GUID@@PAPAX@Z @ 0x699699F6
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929320 (-QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryService@CDesktopBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A280 (-QueryService@CDesktopBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Release@CWaitCursorManager@@UAGKXZ @ 0x699327A0 (-Release@CWaitCursorManager@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CWaitCursorManager::CreateInstance(int a1, void **a2)
{
  _DWORD *v3; // eax
  void *v4; // esi
  HRESULT v5; // edi

  *a2 = 0;
  v3 = operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *v3 = &CWaitCursorManager::`vftable';
    v3[1] = 1;
    v3[2] = 0;
    v3[3] = 0;
    v3[4] = 0;
  }
  else
  {
    v4 = 0;
  }
  if ( !v4 )
    return -2147024882;
  v5 = QISearch(v4, &`CWaitCursorManager::QueryInterface'::`2'::qit, &_GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, a2);
  CWaitCursorManager::Release((CWaitCursorManager *)v4);
  return v5;
}
