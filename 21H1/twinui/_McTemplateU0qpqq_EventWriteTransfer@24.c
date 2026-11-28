/*
 * XREFs of _McTemplateU0qpqq_EventWriteTransfer@24 @ 0x102D8C25
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z @ 0x101003B0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ @ 0x102D7470 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0qpqq_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        char a4,
        char a5,
        char a6)
{
  _BYTE v7[16]; // [esp+4h] [ebp-54h] BYREF
  char *v8; // [esp+14h] [ebp-44h]
  int v9; // [esp+18h] [ebp-40h]
  int v10; // [esp+1Ch] [ebp-3Ch]
  int v11; // [esp+20h] [ebp-38h]
  char *v12; // [esp+24h] [ebp-34h]
  int v13; // [esp+28h] [ebp-30h]
  int v14; // [esp+2Ch] [ebp-2Ch]
  int v15; // [esp+30h] [ebp-28h]
  char *v16; // [esp+34h] [ebp-24h]
  int v17; // [esp+38h] [ebp-20h]
  int v18; // [esp+3Ch] [ebp-1Ch]
  int v19; // [esp+40h] [ebp-18h]
  char *v20; // [esp+44h] [ebp-14h]
  int v21; // [esp+48h] [ebp-10h]
  int v22; // [esp+4Ch] [ebp-Ch]
  int v23; // [esp+50h] [ebp-8h]

  v8 = &a3;
  v12 = &a4;
  v9 = 0;
  v16 = &a5;
  v20 = &a6;
  v10 = 4;
  v14 = 4;
  v18 = 4;
  v22 = 4;
  v11 = 0;
  v13 = 0;
  v15 = 0;
  v17 = 0;
  v19 = 0;
  v21 = 0;
  v23 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           4,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
