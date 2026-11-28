/*
 * XREFs of sub_1804DAD38 @ 0x1804DAD38
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804DBA30 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1804DBA80 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804DAD38(__int64 a1)
{
  HMENU v2; // rcx

  v2 = *(HMENU *)(a1 + 80);
  if ( v2 )
  {
    DestroyMenu(v2);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  IUnknown_Set((IUnknown **)(a1 + 8), 0LL);
  return sub_18000F860((volatile signed __int32 *)a1);
}
