/*
 * XREFs of ?QueryInterface@CFolderShortcut@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB88B0
 * Callers:
 *     ?QueryInterface@CFolderShortcut@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AFA80 (-QueryInterface@CFolderShortcut@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AFA90 (-QueryInterface@CFolderShortcut@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AFAA0 (-QueryInterface@CFolderShortcut@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AFAB0 (-QueryInterface@CFolderShortcut@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AFAC0 (-QueryInterface@CFolderShortcut@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AFAD0 (-QueryInterface@CFolderShortcut@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AFAE0 (-QueryInterface@CFolderShortcut@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AFAF0 (-QueryInterface@CFolderShortcut@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AFB00 (-QueryInterface@CFolderShortcut@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699AFB10 (-QueryInterface@CFolderShortcut@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x699AFB20 (-QueryInterface@CFolderShortcut@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699AFB30 (-QueryInterface@CFolderShortcut@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699AFB40 (-QueryInterface@CFolderShortcut@@WDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699AFB50 (-QueryInterface@CFolderShortcut@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AFB60 (-QueryInterface@CFolderShortcut@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CFolderShortcut@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB72C0 (-CreateViewObject@CFolderShortcut@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     _CFolderShortcut_CreateInstance@12 @ 0x69BB9A50 (_CFolderShortcut_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB963F (-_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CFolderShortcut::QueryInterface(CFolderShortcut *this, const struct _GUID *riid, void **ppv)
{
  HRESULT TargetFolder; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-18h]
  const struct _GUID *v6; // [esp+4h] [ebp-14h]
  void *v7; // [esp+10h] [ebp-8h] BYREF

  *ppv = 0;
  if ( !IsEqualGUID(v5, v6) )
    return QISearch(this, &stru_69828490, riid, ppv);
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v7);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = QISearch(this, &stru_69828490, riid, ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return TargetFolder;
}
