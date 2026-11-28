/*
 * XREFs of _McTemplateU0pdddd_EventWriteTransfer@28 @ 0x102A9C83
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AAEJXZ @ 0x100D7E15 (-_ProcessNextNotification@CInputHostLayout@@AAEJXZ.c)
 *     ?InputHostShowing@CInputHostLayout@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10141260 (-InputHostShowing@CInputHostLayout@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z.c)
 *     ?InputHostHiding@CInputHostLayout@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x102A9AA0 (-InputHostHiding@CInputHostLayout@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0pdddd_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7)
{
  _BYTE v8[16]; // [esp+4h] [ebp-64h] BYREF
  char *v9; // [esp+14h] [ebp-54h]
  int v10; // [esp+18h] [ebp-50h]
  int v11; // [esp+1Ch] [ebp-4Ch]
  int v12; // [esp+20h] [ebp-48h]
  char *v13; // [esp+24h] [ebp-44h]
  int v14; // [esp+28h] [ebp-40h]
  int v15; // [esp+2Ch] [ebp-3Ch]
  int v16; // [esp+30h] [ebp-38h]
  char *v17; // [esp+34h] [ebp-34h]
  int v18; // [esp+38h] [ebp-30h]
  int v19; // [esp+3Ch] [ebp-2Ch]
  int v20; // [esp+40h] [ebp-28h]
  char *v21; // [esp+44h] [ebp-24h]
  int v22; // [esp+48h] [ebp-20h]
  int v23; // [esp+4Ch] [ebp-1Ch]
  int v24; // [esp+50h] [ebp-18h]
  char *v25; // [esp+54h] [ebp-14h]
  int v26; // [esp+58h] [ebp-10h]
  int v27; // [esp+5Ch] [ebp-Ch]
  int v28; // [esp+60h] [ebp-8h]

  v9 = &a3;
  v13 = &a4;
  v17 = &a5;
  v10 = 0;
  v21 = &a6;
  v25 = &a7;
  v11 = 4;
  v15 = 4;
  v19 = 4;
  v23 = 4;
  v27 = 4;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  v18 = 0;
  v20 = 0;
  v22 = 0;
  v24 = 0;
  v26 = 0;
  v28 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           4,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
