/*
 * XREFs of ?s_CreateInstance@CDateGroupingDescription@@SGJW4DATE_TIME_UNIT@@ABU_FILETIME@@1ABU_GUID@@PAPAX@Z @ 0x69A84B97
 * Callers:
 *     ?GetCategorizerData@CTopViewDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A59910 (-GetCategorizerData@CTopViewDescription@@UAGJABU_GUID@@PAPAX@Z.c)
 *     _CreateDateGroupDescription@20 @ 0x69A85420 (_CreateDateGroupDescription@20.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CDateGroupingDescription@@UAGKXZ @ 0x69A83860 (-Release@CDateGroupingDescription@@UAGKXZ.c)
 */

HRESULT __fastcall CDateGroupingDescription::s_CreateInstance(int a1, _DWORD *a2, _DWORD *a3, IID *riid, void **ppv)
{
  HRESULT v5; // edi
  _DWORD *v6; // esi

  *ppv = 0;
  v5 = -2147024882;
  v6 = operator new(0x20u);
  if ( v6 )
  {
    *v6 = &CDateGroupingDescription::`vftable'{for `IDateGroupingDescription'};
    v6[1] = &CDateGroupingDescription::`vftable'{for `IPersistStream'};
    v6[2] = 1;
    v6[3] = a1;
    v6[4] = *a2;
    v6[5] = a2[1];
    v6[6] = *a3;
    v6[7] = a3[1];
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &`CDateGroupingDescription::QueryInterface'::`2'::qit, riid, ppv);
    CDateGroupingDescription::Release((CDateGroupingDescription *)v6);
  }
  return v5;
}
