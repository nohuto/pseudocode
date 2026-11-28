/*
 * XREFs of ?_GetItemMetadata@CConflictInterrupt@@AAEJKPAUIFileOperationConflictItemsMetadata@@PAUCONFLICT_ITEM_METADATA@@@Z @ 0x69BD4FB3
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UAGJW4CONFLICT_FILTER@@PAPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PAI12PAPAK22@Z @ 0x69BD1AF0 (-GetConflictFilterMapping@CConflictInterrupt@@UAGJW4CONFLICT_FILTER@@PAPAUINDIVIDUAL_CONFLICT_MA.c)
 *     ?RequestConflictData@CConflictInterrupt@@UAGJKPAUINDIVIDUAL_CONFLICT_FAST_DATA@@PAPAUIShellItem@@1@Z @ 0x69BD2FA0 (-RequestConflictData@CConflictInterrupt@@UAGJKPAUINDIVIDUAL_CONFLICT_FAST_DATA@@PAPAUIShellItem@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WPP_SF_DS@24 @ 0x69A35596 (_WPP_SF_DS@24.c)
 *     _WPP_SF_DSD@28 @ 0x69BD6AE5 (_WPP_SF_DSD@28.c)
 */

int __thiscall CConflictInterrupt::_GetItemMetadata(
        CConflictInterrupt *this,
        unsigned int a2,
        struct IFileOperationConflictItemsMetadata *a3,
        struct CONFLICT_ITEM_METADATA *a4)
{
  int v4; // esi
  const unsigned __int16 *v5; // eax
  const wchar_t *v6; // ecx

  v4 = (*(int (__thiscall **)(_DWORD, struct IFileOperationConflictItemsMetadata *, unsigned int, struct CONFLICT_ITEM_METADATA *))(*(_DWORD *)a3 + 12))(
         *(_DWORD *)(*(_DWORD *)a3 + 12),
         a3,
         a2,
         a4);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v6 = L"src";
      if ( (a2 & 1) != 0 )
        v6 = L"dest";
      WPP_SF_DSD(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a2 >> 1, v6, v4);
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v5 = L"src";
    if ( (a2 & 1) != 0 )
      v5 = L"dest";
    WPP_SF_DS(
      10,
      (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2 >> 1,
      v5);
  }
  return v4;
}
