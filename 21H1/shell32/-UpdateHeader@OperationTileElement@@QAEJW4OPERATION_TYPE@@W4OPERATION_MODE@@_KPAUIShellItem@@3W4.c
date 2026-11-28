/*
 * XREFs of ?UpdateHeader@OperationTileElement@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x69B21B7C
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z @ 0x69B2B83D (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SetTileAccName@OperationTileElement@@AAEJPBG0@Z @ 0x69B2AB4D (-_SetTileAccName@OperationTileElement@@AAEJPBG0@Z.c)
 *     ?UpdateHeader@OperationTileHeader@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PA_N@Z @ 0x69C2ED00 (-UpdateHeader@OperationTileHeader@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4O.c)
 */

int __thiscall OperationTileElement::UpdateHeader(
        DirectUI::Element **this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int updated; // edi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // eax
  const unsigned __int16 *ContentString; // esi
  const unsigned __int16 *AccName; // eax
  DirectUI::Value *v14; // ecx
  DirectUI::Value *v15; // ecx
  char v17; // [esp+13h] [ebp-19h] BYREF
  struct DirectUI::Value *v18; // [esp+14h] [ebp-18h] BYREF
  struct DirectUI::Value *v19; // [esp+18h] [ebp-14h] BYREF
  int v20; // [esp+28h] [ebp-4h]

  updated = OperationTileHeader::UpdateHeader(this[34], a2, a3, a4, a5, a6, a7, a8, &v17);
  if ( updated >= 0 && v17 )
  {
    v18 = 0;
    v20 = 1;
    v19 = 0;
    v10 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
    ContentString = DirectUI::Element::GetContentString(Descendent, &v19);
    AccName = DirectUI::Element::GetAccName(this[34], &v18);
    OperationTileElement::_SetTileAccName((OperationTileElement *)this, AccName, ContentString);
    LOBYTE(v20) = 2;
    v14 = v19;
    if ( v19 )
    {
      v19 = 0;
      DirectUI::Value::Release(v14);
    }
    v20 = 3;
    v15 = v18;
    if ( v18 )
    {
      v18 = 0;
      DirectUI::Value::Release(v15);
    }
  }
  return updated;
}
