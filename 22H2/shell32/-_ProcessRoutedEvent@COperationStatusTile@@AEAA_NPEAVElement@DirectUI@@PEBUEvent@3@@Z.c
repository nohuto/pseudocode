/*
 * XREFs of ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z @ 0x18033539C
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180328660 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180024F44 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18032FCFC (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180473FB4 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

char __fastcall COperationStatusTile::_ProcessRoutedEvent(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::Event *a3)
{
  char v3; // di
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int v10; // ecx
  unsigned __int16 ID; // bx
  struct DirectUI::Element *v12; // r8
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  __int64 (__fastcall *v16)(char *); // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v16 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a3 + 1, &v16) )
    {
      if ( !*((_QWORD *)this + 50) )
      {
        v7 = (DirectUI::Element *)*((_QWORD *)this + 19);
        v8 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent(v7, v8);
        COperationStatusTile::_FindLastLocationTarget(this, Descendent);
      }
      v10 = *((_DWORD *)a3 + 8);
      if ( ((v10 - 8) & 0xFFFFFFFD) == 0 )
      {
        if ( *((_QWORD *)this + 50) )
        {
          if ( v10 == 8
            && (ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3),
                ID == (unsigned __int16)StrToID(L"eltPauseButton")) )
          {
            v13 = (struct DirectUI::Element *)*((_QWORD *)this + 50);
          }
          else
          {
            if ( *((_DWORD *)a3 + 8) != 10 || *(_QWORD *)a3 != *((_QWORD *)this + 50) )
              goto LABEL_17;
            v14 = StrToID(L"eltPauseButton");
            v13 = DirectUI::Element::FindDescendent(a2, v14);
          }
          if ( v13 )
          {
            if ( *((_BYTE *)a3 + 36) )
            {
              *(_BYTE *)(*((_QWORD *)this + 19) + 200LL) = 1;
              CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v13, v12);
            }
            return 1;
          }
        }
LABEL_17:
        *(_BYTE *)(*((_QWORD *)this + 19) + 200LL) = 1;
      }
    }
  }
  return v3;
}
