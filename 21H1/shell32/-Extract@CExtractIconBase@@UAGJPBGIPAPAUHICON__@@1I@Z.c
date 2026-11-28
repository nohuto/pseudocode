/*
 * XREFs of ?Extract@CExtractIconBase@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x6995F2D0
 * Callers:
 *     ?IExtractIcon_Extract@@YGJPAUIExtractIconW@@PBGIPAPAUHICON__@@2I@Z @ 0x6995F1CE (-IExtractIcon_Extract@@YGJPAUIExtractIconW@@PBGIPAPAUHICON__@@2I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ExtractW@CExtractIcon@@UAEJPBGIPAPAUHICON__@@1I@Z @ 0x6995F320 (-_ExtractW@CExtractIcon@@UAEJPBGIPAPAUHICON__@@1I@Z.c)
 */

int __stdcall CExtractIconBase::Extract(
        CExtractIconBase *this,
        LPCWSTR pszIconFile,
        unsigned int iIndex,
        HICON *phiconLarge,
        HICON *phiconSmall,
        unsigned int a6)
{
  int (__thiscall *v6)(CExtractIcon *__hidden, LPCWSTR, unsigned int, HICON *, HICON *, unsigned int); // edi

  v6 = *(int (__thiscall **)(CExtractIcon *__hidden, LPCWSTR, unsigned int, HICON *, HICON *, unsigned int))(*((_DWORD *)this - 1) + 24);
  if ( v6 == CExtractIcon::_ExtractW )
    return CExtractIcon::_ExtractW(
             (CExtractIconBase *)((char *)this - 4),
             pszIconFile,
             iIndex,
             phiconLarge,
             phiconSmall,
             a6);
  else
    return v6((CExtractIconBase *)((char *)this - 4), pszIconFile, iIndex, phiconLarge, phiconSmall, a6);
}
