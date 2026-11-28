/*
 * XREFs of _McTemplateU0xxx_EtwEventWriteTransfer@32 @ 0x69BC4DC9
 * Callers:
 *     ?_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z @ 0x69BC18EC (-_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0xxx_EtwEventWriteTransfer(char a1, int a2, char a3, int a4, char a5, int a6)
{
  _BYTE v7[16]; // [esp+0h] [ebp-44h] BYREF
  char *v8; // [esp+10h] [ebp-34h]
  int v9; // [esp+14h] [ebp-30h]
  int v10; // [esp+18h] [ebp-2Ch]
  int v11; // [esp+1Ch] [ebp-28h]
  char *v12; // [esp+20h] [ebp-24h]
  int v13; // [esp+24h] [ebp-20h]
  int v14; // [esp+28h] [ebp-1Ch]
  int v15; // [esp+2Ch] [ebp-18h]
  char *v16; // [esp+30h] [ebp-14h]
  int v17; // [esp+34h] [ebp-10h]
  int v18; // [esp+38h] [ebp-Ch]
  int v19; // [esp+3Ch] [ebp-8h]

  v8 = &a1;
  v12 = &a3;
  v16 = &a5;
  v9 = 0;
  v11 = 0;
  v13 = 0;
  v15 = 0;
  v17 = 0;
  v19 = 0;
  v10 = 8;
  v14 = 8;
  v18 = 8;
  return McGenEventWrite_EtwEventWriteTransfer(
           8,
           (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_ProgressEstimate,
           8,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
