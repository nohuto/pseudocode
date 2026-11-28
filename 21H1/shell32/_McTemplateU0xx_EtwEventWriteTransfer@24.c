/*
 * XREFs of _McTemplateU0xx_EtwEventWriteTransfer@24 @ 0x69BC4D75
 * Callers:
 *     ?_AddData@CProgressTimer@@AAEX_K0@Z @ 0x69BC0DB4 (-_AddData@CProgressTimer@@AAEX_K0@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0xx_EtwEventWriteTransfer(char a1, int a2, char a3, int a4)
{
  _BYTE v5[16]; // [esp+0h] [ebp-34h] BYREF
  char *v6; // [esp+10h] [ebp-24h]
  int v7; // [esp+14h] [ebp-20h]
  int v8; // [esp+18h] [ebp-1Ch]
  int v9; // [esp+1Ch] [ebp-18h]
  char *v10; // [esp+20h] [ebp-14h]
  int v11; // [esp+24h] [ebp-10h]
  int v12; // [esp+28h] [ebp-Ch]
  int v13; // [esp+2Ch] [ebp-8h]

  v6 = &a1;
  v10 = &a3;
  v7 = 0;
  v9 = 0;
  v11 = 0;
  v13 = 0;
  v8 = 8;
  v12 = 8;
  return McGenEventWrite_EtwEventWriteTransfer(
           8,
           (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_ProgressData,
           8,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}
