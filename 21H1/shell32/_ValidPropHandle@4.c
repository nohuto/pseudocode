/*
 * XREFs of _ValidPropHandle@4 @ 0x69A1944E
 * Callers:
 *     _FlushPIFData@8 @ 0x69A178AB (_FlushPIFData@8.c)
 *     _PifMgr_CloseProperties@8 @ 0x69A18440 (_PifMgr_CloseProperties@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall ValidPropHandle(unsigned int a1)
{
  if ( a1 && a1 <= g_offHighestPropLink && *(_DWORD *)(a1 + 12) == 20554 )
    return a1;
  else
    return 0;
}
