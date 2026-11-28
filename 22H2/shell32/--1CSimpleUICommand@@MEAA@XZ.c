/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x180270C10
 * Callers:
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x180270CF0 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     _CMultiItemsDefaultCommand::CMultiItemsDefaultCommand_::_1_::dtor$0 @ 0x18027CA3A (_CMultiItemsDefaultCommand--CMultiItemsDefaultCommand_--_1_--dtor$0.c)
 *     ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x18027CEA0 (--_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z.c)
 *     ??_GCSearchStoreCommand@@EEAAPEAXI@Z @ 0x18027D280 (--_GCSearchStoreCommand@@EEAAPEAXI@Z.c)
 *     ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x18027D2E0 (--_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z.c)
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x18027D340 (--_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z.c)
 *     _Create_SingleItemSplitDefaultCommand_::_1_::dtor$1 @ 0x18027DE2D (_Create_SingleItemSplitDefaultCommand_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1802714C4 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IShellView>((__int64 *)this + 3);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 6));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
