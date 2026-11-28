/*
 * XREFs of _McTemplateU0xggg_EtwEventWriteTransfer@40 @ 0x69B2D6AC
 * Callers:
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z @ 0x69B228B3 (-_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0xggg_EtwEventWriteTransfer(
        char a1,
        int a2,
        char a3,
        int a4,
        char a5,
        int a6,
        char a7,
        int a8)
{
  _BYTE v9[16]; // [esp+0h] [ebp-54h] BYREF
  char *v10; // [esp+10h] [ebp-44h]
  int v11; // [esp+14h] [ebp-40h]
  int v12; // [esp+18h] [ebp-3Ch]
  int v13; // [esp+1Ch] [ebp-38h]
  char *v14; // [esp+20h] [ebp-34h]
  int v15; // [esp+24h] [ebp-30h]
  int v16; // [esp+28h] [ebp-2Ch]
  int v17; // [esp+2Ch] [ebp-28h]
  char *v18; // [esp+30h] [ebp-24h]
  int v19; // [esp+34h] [ebp-20h]
  int v20; // [esp+38h] [ebp-1Ch]
  int v21; // [esp+3Ch] [ebp-18h]
  char *v22; // [esp+40h] [ebp-14h]
  int v23; // [esp+44h] [ebp-10h]
  int v24; // [esp+48h] [ebp-Ch]
  int v25; // [esp+4Ch] [ebp-8h]

  v10 = &a1;
  v14 = &a3;
  v18 = &a5;
  v22 = &a7;
  v11 = 0;
  v13 = 0;
  v15 = 0;
  v17 = 0;
  v19 = 0;
  v21 = 0;
  v23 = 0;
  v25 = 0;
  v12 = 8;
  v16 = 8;
  v20 = 8;
  v24 = 8;
  return McGenEventWrite_EtwEventWriteTransfer(
           8,
           (const EVENT_DESCRIPTOR *)CopyEngine_CalculateSmoothedRate_Info,
           8,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
