/*
 * XREFs of _McTemplateU0xq_EtwEventWriteTransfer@20 @ 0x69BC4D1C
 * Callers:
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z @ 0x69BC3C4F (-_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0xq_EtwEventWriteTransfer(char a1, int a2, char a3)
{
  _BYTE v4[16]; // [esp+0h] [ebp-34h] BYREF
  char *v5; // [esp+10h] [ebp-24h]
  int v6; // [esp+14h] [ebp-20h]
  int v7; // [esp+18h] [ebp-1Ch]
  int v8; // [esp+1Ch] [ebp-18h]
  char *v9; // [esp+20h] [ebp-14h]
  int v10; // [esp+24h] [ebp-10h]
  int v11; // [esp+28h] [ebp-Ch]
  int v12; // [esp+2Ch] [ebp-8h]

  v7 = 8;
  v5 = &a1;
  v6 = 0;
  v9 = &a3;
  v8 = 0;
  v10 = 0;
  v11 = 4;
  v12 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           0,
           (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_ProgressSpeed,
           0,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v4);
}
