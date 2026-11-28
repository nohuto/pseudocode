/*
 * XREFs of ?OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetResponse@InterruptButton@@QAE?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x69B1D7C8 (-GetResponse@InterruptButton@@QAE-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ.c)
 *     ?GetTileType@ConflictItemTile@@QAE?AW4RESOLUTION_TYPE@@XZ @ 0x69B1D9F9 (-GetTileType@ConflictItemTile@@QAE-AW4RESOLUTION_TYPE@@XZ.c)
 *     ?OnEvent@InterruptButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EBB0 (-OnEvent@InterruptButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69B2CE4D (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPON.c)
 *     ?SetBulkConflictResolution@CollectedConflictTelemetry@@QAEXW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69C3226E (-SetBulkConflictResolution@CollectedConflictTelemetry@@QAEXW4OPERATION_INTERRUPT_RESPONSE_SINGLE.c)
 */

void __thiscall ConflictItemTile::OnEvent(ConflictItemTile *this, struct DirectUI::Event *a2)
{
  int TileType; // eax
  int v4; // ecx
  int Response; // esi
  int AggregatedInterruptResponseFromSingle; // eax
  int v7; // edx
  int v8; // [esp+8h] [ebp-20h] BYREF
  int v9; // [esp+Ch] [ebp-1Ch] BYREF
  _DWORD v10[5]; // [esp+10h] [ebp-18h] BYREF

  if ( *((_DWORD *)a2 + 3) || (v8 = DirectUI::Button::Click, !operator==((_DWORD *)a2 + 1, &v8)) )
  {
    InterruptButton::OnEvent(this, a2);
  }
  else
  {
    TileType = ConflictItemTile::GetTileType(this);
    v4 = *(_DWORD *)a2;
    if ( TileType == 3 )
    {
      v10[1] = ConflictItemTile::LaunchDialog;
      v10[0] = v4;
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v10, 1, 0);
    }
    else
    {
      v9 = *(_DWORD *)a2;
      v10[0] = ConflictItemTile::InterruptClick;
      Response = InterruptButton::GetResponse(this);
      AggregatedInterruptResponseFromSingle = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                                1,
                                                Response);
      CollectedConflictTelemetry::SetBulkConflictResolution(
        *((_DWORD *)this + 37),
        AggregatedInterruptResponseFromSingle,
        Response);
      v10[4] = v7;
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)&v9, 1, 0);
    }
    *((_BYTE *)a2 + 8) = 1;
    DirectUI::Element::OnEvent(this, a2);
  }
}
