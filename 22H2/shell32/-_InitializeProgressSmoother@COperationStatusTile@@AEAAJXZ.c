/*
 * XREFs of ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x180332430
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x18033A7F0 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z @ 0x180321F3C (--$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1804920C4 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z @ 0x1804920F0 (-SetScale@CPhysicsSmoother@@QEAAJNNII@Z.c)
 *     ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z @ 0x180492398 (-s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_InitializeProgressSmoother(struct CPhysicsSmoother **this)
{
  CPhysicsSmoother **v1; // rdi
  int Instance; // ebx
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // r9d
  int v10; // eax
  CPhysicsSmoother *v11; // rcx

  v1 = this + 69;
  Instance = CPhysicsSmoother::s_CreateInstance(100.0, 15.0, 100.0, this + 69);
  if ( Instance >= 0 )
  {
    v4 = this[19];
    v5 = StrToID(L"eltRateChart");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = (DirectUI::Element *)element_cast<CChartView>((__int64)Descendent);
    DirectUI::Element::GetWidth(v7);
    v10 = CPhysicsSmoother::SetScale(*v1, 0.0, 1000.0, v9, v8);
    v11 = *v1;
    Instance = v10;
    if ( v10 < 0 )
    {
      CZeroInitNew::operator delete(v11, (const struct std::nothrow_t *)0x68);
      *v1 = 0LL;
    }
    else
    {
      CPhysicsSmoother::GetNext(v11, 0.0);
    }
  }
  return (unsigned int)Instance;
}
