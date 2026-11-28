/*
 * XREFs of CInfoBarManager_CreateInstance @ 0x1803F9F20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CInfoBarManager@@UEAAKXZ @ 0x1803F9EE0 (-Release@CInfoBarManager@@UEAAKXZ.c)
 */

__int64 __fastcall CInfoBarManager_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CInfoBarManager::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &`CInfoBarManager::QueryInterface'::`2'::qit, a2, a3);
    CInfoBarManager::Release((CInfoBarManager *)v6);
  }
  return v5;
}
