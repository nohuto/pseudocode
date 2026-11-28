/*
 * XREFs of ?_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ @ 0x69B26BED
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@PAVCAnimationCoordinator@CopyTileAnimationUtils@@1ABU_GUID@@PAPAX@Z @ 0x69B2CF91 (-s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_E.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$element_cast@VCChartView@@@@YGPAVCChartView@@PAVElement@DirectUI@@@Z @ 0x69B1ACE1 (--$element_cast@VCChartView@@@@YGPAVCChartView@@PAVElement@DirectUI@@@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QAENN@Z @ 0x69C36FD8 (-GetNext@CPhysicsSmoother@@QAENN@Z.c)
 *     ?SetScale@CPhysicsSmoother@@QAEJNNII@Z @ 0x69C36FFD (-SetScale@CPhysicsSmoother@@QAEJNNII@Z.c)
 *     ?s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z @ 0x69C37344 (-s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z.c)
 */

int __thiscall COperationStatusTile::_InitializeProgressSmoother(COperationStatusTile *this)
{
  CPhysicsSmoother **v2; // edi
  int Instance; // esi
  DirectUI::Element *v4; // esi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v7; // eax
  unsigned int Width; // eax
  unsigned int v9; // ecx
  CPhysicsSmoother *v10; // eax
  struct CPhysicsSmoother **v12; // [esp+18h] [ebp-10h]

  v2 = (CPhysicsSmoother **)((char *)this + 412);
  Instance = CPhysicsSmoother::s_CreateInstance(100.0, 15.0, 100.0, v12);
  if ( Instance >= 0 )
  {
    v4 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v5 = StrToID(L"eltRateChart");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = (DirectUI::Element *)element_cast<CChartView>(Descendent);
    Width = DirectUI::Element::GetWidth(v7);
    Instance = CPhysicsSmoother::SetScale(
                 *v2,
                 COERCE_DOUBLE(__PAIR64__(Width, v9)),
                 0.0,
                 COERCE_UNSIGNED_INT64(1000.0),
                 HIDWORD(COERCE_UNSIGNED_INT64(1000.0)));
    v10 = *v2;
    if ( Instance < 0 )
    {
      operator delete(v10);
      *v2 = 0;
    }
    else
    {
      CPhysicsSmoother::GetNext(v10, 0.0);
    }
  }
  return Instance;
}
