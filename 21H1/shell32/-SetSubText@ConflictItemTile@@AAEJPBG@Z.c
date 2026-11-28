/*
 * XREFs of ?SetSubText@ConflictItemTile@@AAEJPBG@Z @ 0x69B215CC
 * Callers:
 *     ?_Initialize@ConflictItemTile@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@@Z @ 0x69B265C9 (-_Initialize@ConflictItemTile@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_T.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetAccessibleText@ConflictItemTile@@AAEJXZ @ 0x69B2124F (-SetAccessibleText@ConflictItemTile@@AAEJXZ.c)
 */

void *__thiscall ConflictItemTile::SetSubText(ConflictItemTile *this, const unsigned __int16 *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // edi
  void *v5; // esi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]

  if ( a2 )
  {
    v3 = StrToID(L"idTileSubText");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    v5 = (void *)DirectUI::Element::SetLayoutPos(Descendent, 3);
    if ( (int)v5 < 0
      || (v5 = (void *)DirectUI::Element::SetEnabled(Descendent, 1), (int)v5 < 0)
      || (v5 = (void *)DirectUI::Element::SetContentString(Descendent, a2), (int)v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
        v5,
        v8,
        v9,
        v10);
      return v5;
    }
    v7 = ConflictItemTile::SetAccessibleText(this);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
        v7,
        v8,
        v9,
        v10);
  }
  return 0;
}
