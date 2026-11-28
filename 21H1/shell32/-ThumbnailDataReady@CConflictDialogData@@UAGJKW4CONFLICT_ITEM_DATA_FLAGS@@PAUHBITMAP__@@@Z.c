/*
 * XREFs of ?ThumbnailDataReady@CConflictDialogData@@UAGJKW4CONFLICT_ITEM_DATA_FLAGS@@PAUHBITMAP__@@@Z @ 0x69C33680
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 */

int __stdcall CConflictDialogData::ThumbnailDataReady(int a1, unsigned int a2, int a3, int a4)
{
  int v4; // ecx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      106,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2,
      a3);
  if ( *(_BYTE *)(a1 + 16) && (v4 = *(_DWORD *)(a1 + 36)) != 0 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, int, int))(*(_DWORD *)v4 + 16))(
             *(_DWORD *)(*(_DWORD *)v4 + 16),
             v4,
             a2,
             a3,
             a4);
  else
    return 1;
}
