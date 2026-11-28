/*
 * XREFs of ?SetConflictItem@ConflictItemElement@@QAEXPAUIShellItem@@PBG@Z @ 0x69C325A3
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?LTRPathFromPathLocalAlloc@@YGJPBGPAPAG@Z @ 0x69C2E1EB (-LTRPathFromPathLocalAlloc@@YGJPBGPAPAG@Z.c)
 */

void __thiscall ConflictItemElement::SetConflictItem(
        ConflictItemElement *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v4; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // edi
  struct DirectUI::Value *String; // esi
  const struct DirectUI::PropertyInfo *v8; // eax
  const struct DirectUI::PropertyInfo *v9; // eax
  HLOCAL hMem[4]; // [esp+14h] [ebp-14h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  v4 = a3;
  ATL::AtlComPtrAssign((_DWORD *)this + 34, (int)a2);
  v5 = StrToID(L"eltItemIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  hMem[0] = 0;
  v11 = 0;
  LocalFree(0);
  if ( LTRPathFromPathLocalAlloc((unsigned int)a3, (WCHAR *)hMem) >= 0 )
    v4 = (const unsigned __int16 *)hMem[0];
  String = DirectUI::Value::CreateString(v4, 0);
  LOBYTE(v11) = 1;
  if ( Descendent )
  {
    v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
    DirectUI::Element::SetValue(Descendent, v8, 1, String);
  }
  v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp();
  DirectUI::Element::SetValue(this, v9, 1, String);
  LOBYTE(v11) = 2;
  if ( String )
    DirectUI::Value::Release(String);
  v11 = 3;
  LocalFree(hMem[0]);
}
