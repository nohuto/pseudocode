/*
 * XREFs of ?QueryInterface@CISFBand@@UAGJABU_GUID@@PAPAX@Z @ 0x69CCF0C0
 * Callers:
 *     ?QueryInterface@CISFBand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4780 (-QueryInterface@CISFBand@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4790 (-QueryInterface@CISFBand@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBDI@AGJABU_GUID@@PAPAX@Z @ 0x699B47A0 (-QueryInterface@CISFBand@@WBDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBDM@AGJABU_GUID@@PAPAX@Z @ 0x699B47B0 (-QueryInterface@CISFBand@@WBDM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B47C0 (-QueryInterface@CISFBand@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B47D0 (-QueryInterface@CISFBand@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B47E0 (-QueryInterface@CISFBand@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699B47F0 (-QueryInterface@CISFBand@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699B4800 (-QueryInterface@CISFBand@@WDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699B4810 (-QueryInterface@CISFBand@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WEA@AGJABU_GUID@@PAPAX@Z @ 0x699B4820 (-QueryInterface@CISFBand@@WEA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x699B4830 (-QueryInterface@CISFBand@@WEE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WLA@AGJABU_GUID@@PAPAX@Z @ 0x699B4840 (-QueryInterface@CISFBand@@WLA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WLE@AGJABU_GUID@@PAPAX@Z @ 0x699B4850 (-QueryInterface@CISFBand@@WLE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WLI@AGJABU_GUID@@PAPAX@Z @ 0x699B4860 (-QueryInterface@CISFBand@@WLI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CISFBand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4870 (-QueryInterface@CISFBand@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@UAGJABU_GUID@@PAPAX@Z @ 0x69CD4090 (-QueryInterface@CQuickLinks@@UAGJABU_GUID@@PAPAX@Z.c)
 *     _CQuickLinks_CreateInstance@12 @ 0x69CD4520 (_CQuickLinks_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CISFBand::QueryInterface(CISFBand *this, const struct _GUID *riid, void **ppv)
{
  HRESULT v3; // esi
  bool v4; // zf
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  v3 = QISearch(this, &stru_6982CC70, riid, ppv);
  v4 = v3 == 0;
  if ( v3 < 0 )
  {
    v3 = QISearch(this, &stru_69805018, riid, ppv);
    v4 = v3 == 0;
    if ( v3 < 0 )
    {
      v3 = QISearch((char *)this + 56, &stru_6981EA10, riid, ppv);
      v4 = v3 == 0;
    }
  }
  if ( v4 || !IsEqualGUID(v6, v7) )
    return v3;
  *ppv = this;
  (*(void (__thiscall **)(_DWORD, CISFBand *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
  return 0;
}
