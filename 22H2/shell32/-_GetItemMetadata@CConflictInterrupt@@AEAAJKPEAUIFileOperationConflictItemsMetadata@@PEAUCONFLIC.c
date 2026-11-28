/*
 * XREFs of ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x18040EC20
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x18040AA20 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x18040C3D0 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_DS @ 0x1801FADF4 (WPP_SF_DS.c)
 *     WPP_SF_DSD @ 0x180411200 (WPP_SF_DSD.c)
 */

__int64 __fastcall CConflictInterrupt::_GetItemMetadata(
        CConflictInterrupt *this,
        __int64 a2,
        struct IFileOperationConflictItemsMetadata *a3,
        struct CONFLICT_ITEM_METADATA *a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  const wchar_t *v6; // rax
  const wchar_t *v7; // rax

  v4 = a2;
  v5 = (*(__int64 (__fastcall **)(struct IFileOperationConflictItemsMetadata *, __int64, struct CONFLICT_ITEM_METADATA *))(*(_QWORD *)a3 + 24LL))(
         a3,
         a2,
         a4);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v7 = L"src";
      if ( (v4 & 1) != 0 )
        v7 = L"dest";
      WPP_SF_DSD(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, (_DWORD)WPP_GLOBAL_Control, v4 >> 1, (__int64)v7, v5);
    }
  }
  else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v6 = L"src";
    if ( (v4 & 1) != 0 )
      v6 = L"dest";
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
      v4 >> 1,
      (__int64)v6);
  }
  return (unsigned int)v5;
}
