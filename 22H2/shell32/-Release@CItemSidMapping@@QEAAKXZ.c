/*
 * XREFs of ?Release@CItemSidMapping@@QEAAKXZ @ 0x1803B529C
 * Callers:
 *     ??1?$CSimplePointerArrayRelease@VCItemSidMapping@@@@QEAA@XZ @ 0x1803B093C (--1-$CSimplePointerArrayRelease@VCItemSidMapping@@@@QEAA@XZ.c)
 *     ?CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z @ 0x1803B1214 (-CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z.c)
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803B4AF0 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803B8318 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 * Callees:
 *     ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x1803B0BA4 (--_GCItemSidMapping@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemSidMapping::Release(CItemSidMapping *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CItemSidMapping::`scalar deleting destructor'(this);
  return v1;
}
