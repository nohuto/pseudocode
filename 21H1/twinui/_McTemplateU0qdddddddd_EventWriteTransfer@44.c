/*
 * XREFs of _McTemplateU0qdddddddd_EventWriteTransfer@44 @ 0x102C26D5
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0qdddddddd_EventWriteTransfer(
        char a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _BYTE v10[16]; // [esp+0h] [ebp-A4h] BYREF
  char *v11; // [esp+10h] [ebp-94h]
  int v12; // [esp+14h] [ebp-90h]
  int v13; // [esp+18h] [ebp-8Ch]
  int v14; // [esp+1Ch] [ebp-88h]
  char *v15; // [esp+20h] [ebp-84h]
  int v16; // [esp+24h] [ebp-80h]
  int v17; // [esp+28h] [ebp-7Ch]
  int v18; // [esp+2Ch] [ebp-78h]
  char *v19; // [esp+30h] [ebp-74h]
  int v20; // [esp+34h] [ebp-70h]
  int v21; // [esp+38h] [ebp-6Ch]
  int v22; // [esp+3Ch] [ebp-68h]
  char *v23; // [esp+40h] [ebp-64h]
  int v24; // [esp+44h] [ebp-60h]
  int v25; // [esp+48h] [ebp-5Ch]
  int v26; // [esp+4Ch] [ebp-58h]
  char *v27; // [esp+50h] [ebp-54h]
  int v28; // [esp+54h] [ebp-50h]
  int v29; // [esp+58h] [ebp-4Ch]
  int v30; // [esp+5Ch] [ebp-48h]
  char *v31; // [esp+60h] [ebp-44h]
  int v32; // [esp+64h] [ebp-40h]
  int v33; // [esp+68h] [ebp-3Ch]
  int v34; // [esp+6Ch] [ebp-38h]
  char *v35; // [esp+70h] [ebp-34h]
  int v36; // [esp+74h] [ebp-30h]
  int v37; // [esp+78h] [ebp-2Ch]
  int v38; // [esp+7Ch] [ebp-28h]
  char *v39; // [esp+80h] [ebp-24h]
  int v40; // [esp+84h] [ebp-20h]
  int v41; // [esp+88h] [ebp-1Ch]
  int v42; // [esp+8Ch] [ebp-18h]
  char *v43; // [esp+90h] [ebp-14h]
  int v44; // [esp+94h] [ebp-10h]
  int v45; // [esp+98h] [ebp-Ch]
  int v46; // [esp+9Ch] [ebp-8h]

  v11 = &a1;
  v15 = &a2;
  v19 = &a3;
  v23 = &a4;
  v27 = &a5;
  v31 = &a6;
  v35 = &a7;
  v39 = &a8;
  v43 = &a9;
  v12 = 0;
  v13 = 4;
  v14 = 0;
  v16 = 0;
  v17 = 4;
  v18 = 0;
  v20 = 0;
  v21 = 4;
  v22 = 0;
  v24 = 0;
  v25 = 4;
  v26 = 0;
  v28 = 0;
  v29 = 4;
  v30 = 0;
  v32 = 0;
  v33 = 4;
  v34 = 0;
  v36 = 0;
  v37 = 4;
  v38 = 0;
  v40 = 0;
  v41 = 4;
  v42 = 0;
  v44 = 0;
  v45 = 4;
  v46 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)ImmersiveShell_LayoutManager_Update_BandInfo,
           4,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
