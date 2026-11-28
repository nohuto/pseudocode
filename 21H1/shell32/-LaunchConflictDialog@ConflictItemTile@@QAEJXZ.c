/*
 * XREFs of ?LaunchConflictDialog@ConflictItemTile@@QAEJXZ @ 0x69B1E174
 * Callers:
 *     ?LaunchConflictDialog@COperationStatusTile@@UAGJXZ @ 0x69B1E120 (-LaunchConflictDialog@COperationStatusTile@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ShowIndividualConflictsDialog@@YG?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHWND__@@W4OPERATION_TYPE@@PAUIShellItem@@2PAUIConflictInterrupt@@PAVCollectedConflictTelemetry@@PAPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x69C334F1 (-ShowIndividualConflictsDialog@@YG-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHWND__@@W4OPERATION_.c)
 *     ?UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QAEXXZ @ 0x69C339B7 (-UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QAEXXZ.c)
 */

int __thiscall ConflictItemTile::LaunchConflictDialog(ConflictItemTile *this)
{
  int v2; // ecx
  int v3; // esi
  struct DirectUI::Element *Root; // eax
  void *v5; // eax
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v10; // [esp+10h] [ebp-48h]
  unsigned int v11; // [esp+14h] [ebp-44h]
  int v12; // [esp+18h] [ebp-40h]
  int v13; // [esp+1Ch] [ebp-3Ch]
  _DWORD v15[5]; // [esp+28h] [ebp-30h] BYREF
  _BYTE v16[4]; // [esp+3Ch] [ebp-1Ch] BYREF
  unsigned int v17; // [esp+40h] [ebp-18h] BYREF
  int v18[5]; // [esp+44h] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 36);
  v15[0] = this;
  v15[1] = ConflictItemTile::InterruptClick;
  if ( !v2 )
    return -2147467259;
  v17 = 0;
  v18[4] = 1;
  v18[0] = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int *))(*(_DWORD *)v2 + 16))(
         *(_DWORD *)(*(_DWORD *)v2 + 16),
         v2,
         &v17,
         v18);
  if ( v3 >= 0 )
  {
    Root = DirectUI::Element::GetRoot(this);
    v5 = element_cast<DirectUI::HWNDElement>(Root);
    v6 = *((_DWORD *)this + 37);
    v13 = *((_DWORD *)this + 35);
    v12 = v18[0];
    v11 = v17;
    v10 = *((_DWORD *)this + 38);
    v7 = (*(int (__thiscall **)(void *))(*(_DWORD *)v5 + 180))(v5);
    v8 = ShowIndividualConflictsDialog(v7, v10, v11, v12, v13, v6, v16);
    ++*(_DWORD *)(*((_DWORD *)this + 37) + 8);
    if ( v8 == 2 )
    {
      CollectedConflictTelemetry::UpdateDecideForEachDataPoints(*((CollectedConflictTelemetry **)this + 37));
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v15, 1, 0);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v18);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
  return v3;
}
