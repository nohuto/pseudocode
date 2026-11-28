/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UAGJIPAGIPAHPAI@Z @ 0x6995F380
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetIconLocationW@CAppSuggestedLocationsIconHandler@@EAEJIPAGIPAHPAI@Z @ 0x698C55F0 (-_GetIconLocationW@CAppSuggestedLocationsIconHandler@@EAEJIPAGIPAHPAI@Z.c)
 *     ?_GetIconLocationW@CExtractIcon@@UAEJIPAGIPAHPAI@Z @ 0x6995F3D0 (-_GetIconLocationW@CExtractIcon@@UAEJIPAGIPAHPAI@Z.c)
 */

int __stdcall CExtractIconBase::GetIconLocation(
        CExtractIconBase *this,
        void *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int (__thiscall *v6)(CExtractIcon *__hidden, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *); // edi

  v6 = *(int (__thiscall **)(CExtractIcon *__hidden, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *))(*((_DWORD *)this - 1) + 20);
  if ( v6 == CExtractIcon::_GetIconLocationW )
    return CExtractIcon::_GetIconLocationW((CExtractIconBase *)((char *)this - 4), (unsigned int)a2, a3, a4, a5, a6);
  if ( v6 == CAppSuggestedLocationsIconHandler::_GetIconLocationW )
    return CAppSuggestedLocationsIconHandler::_GetIconLocationW(
             (CExtractIconBase *)((char *)this - 4),
             (unsigned int)a2,
             a3,
             a4,
             a5,
             a6);
  return v6((CExtractIconBase *)((char *)this - 4), (unsigned int)a2, a3, a4, a5, a6);
}
