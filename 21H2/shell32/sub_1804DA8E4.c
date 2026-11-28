/*
 * XREFs of sub_1804DA8E4 @ 0x1804DA8E4
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804DBA30 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1804DBA80 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 * Callees:
 *     sub_18000F860 @ 0x18000F860 (sub_18000F860.c)
 *     sub_18000FA8C @ 0x18000FA8C (sub_18000FA8C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804DB7F8 @ 0x1804DB7F8 (sub_1804DB7F8.c)
 */

__int64 __fastcall sub_1804DA8E4(__int64 a1, __int64 a2, unsigned int a3, volatile signed __int32 **a4)
{
  int v8; // edi
  LPVOID v9; // rax
  volatile signed __int32 *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_180114470(0x1E8uLL);
  if ( v9 )
    v10 = (volatile signed __int32 *)sub_18000FA8C((__int64)v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = sub_1804DB7F8(v10, a1, a2, a3);
    if ( v8 < 0 )
      sub_18000F860(v10);
    else
      *a4 = v10;
  }
  return (unsigned int)v8;
}
