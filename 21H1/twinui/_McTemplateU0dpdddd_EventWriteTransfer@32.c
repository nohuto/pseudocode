/*
 * XREFs of _McTemplateU0dpdddd_EventWriteTransfer@32 @ 0x102A9BF1
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x100D771E (-_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0dpdddd_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  _BYTE v9[16]; // [esp+4h] [ebp-74h] BYREF
  char *v10; // [esp+14h] [ebp-64h]
  int v11; // [esp+18h] [ebp-60h]
  int v12; // [esp+1Ch] [ebp-5Ch]
  int v13; // [esp+20h] [ebp-58h]
  char *v14; // [esp+24h] [ebp-54h]
  int v15; // [esp+28h] [ebp-50h]
  int v16; // [esp+2Ch] [ebp-4Ch]
  int v17; // [esp+30h] [ebp-48h]
  char *v18; // [esp+34h] [ebp-44h]
  int v19; // [esp+38h] [ebp-40h]
  int v20; // [esp+3Ch] [ebp-3Ch]
  int v21; // [esp+40h] [ebp-38h]
  char *v22; // [esp+44h] [ebp-34h]
  int v23; // [esp+48h] [ebp-30h]
  int v24; // [esp+4Ch] [ebp-2Ch]
  int v25; // [esp+50h] [ebp-28h]
  char *v26; // [esp+54h] [ebp-24h]
  int v27; // [esp+58h] [ebp-20h]
  int v28; // [esp+5Ch] [ebp-1Ch]
  int v29; // [esp+60h] [ebp-18h]
  char *v30; // [esp+64h] [ebp-14h]
  int v31; // [esp+68h] [ebp-10h]
  int v32; // [esp+6Ch] [ebp-Ch]
  int v33; // [esp+70h] [ebp-8h]

  v10 = &a3;
  v14 = &a4;
  v18 = &a5;
  v22 = &a6;
  v11 = 0;
  v26 = &a7;
  v30 = &a8;
  v12 = 4;
  v16 = 4;
  v20 = 4;
  v24 = 4;
  v28 = 4;
  v32 = 4;
  v13 = 0;
  v15 = 0;
  v17 = 0;
  v19 = 0;
  v21 = 0;
  v23 = 0;
  v25 = 0;
  v27 = 0;
  v29 = 0;
  v31 = 0;
  v33 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           4,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
