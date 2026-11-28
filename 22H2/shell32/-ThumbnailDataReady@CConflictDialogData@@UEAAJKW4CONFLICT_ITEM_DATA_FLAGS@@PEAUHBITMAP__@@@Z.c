/*
 * XREFs of ?ThumbnailDataReady@CConflictDialogData@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x18048D280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1801FAD88 (WPP_SF_Dd.c)
 */

__int64 __fastcall CConflictDialogData::ThumbnailDataReady(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // rcx
  unsigned int v10; // [rsp+20h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v10 = a3;
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Au, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, a2);
  }
  if ( *(_BYTE *)(a1 + 28) && (v8 = *(_QWORD *)(a1 + 64)) != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned int))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             a3,
             a4,
             v10);
  else
    return 1LL;
}
