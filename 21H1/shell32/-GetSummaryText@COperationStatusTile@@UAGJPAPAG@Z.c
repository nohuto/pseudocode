/*
 * XREFs of ?GetSummaryText@COperationStatusTile@@UAGJPAPAG@Z @ 0x69B1D8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall COperationStatusTile::GetSummaryText(COperationStatusTile *this, unsigned __int16 **a2)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  const unsigned __int16 *ContentString; // eax
  const WCHAR *v6; // edx
  const unsigned __int16 *v7; // ecx
  const unsigned __int16 *v8; // esi
  int v10; // esi
  DirectUI::Value *v11; // ecx
  struct DirectUI::Value *v13; // [esp+10h] [ebp-14h] BYREF
  int v14; // [esp+20h] [ebp-4h]

  v13 = 0;
  *a2 = 0;
  v14 = 0;
  v2 = (DirectUI::Element *)*((_DWORD *)this + 16);
  v3 = StrToID(L"eltSummary");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  ContentString = DirectUI::Element::GetContentString(Descendent, &v13);
  v6 = ContentString;
  if ( ContentString )
  {
    v7 = ContentString;
    v8 = ContentString + 1;
    while ( *v7++ )
      ;
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v6, v7 - v8, v7 - v8, (char **)a2);
  }
  else
  {
    v10 = -2147467259;
  }
  v14 = 1;
  v11 = v13;
  if ( v13 )
  {
    v13 = 0;
    DirectUI::Value::Release(v11);
  }
  return v10;
}
