/*
 * XREFs of _McTemplateU0jqjqqqq_EtwEventWriteTransfer@36 @ 0x69BDDAD7
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlternatives@@@Z @ 0x69BDBFB0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlterna.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0jqjqqqq_EtwEventWriteTransfer(int a1, char a2, int a3, char a4, char a5, char a6, char a7)
{
  _BYTE v8[16]; // [esp+4h] [ebp-84h] BYREF
  int v9; // [esp+14h] [ebp-74h]
  int v10; // [esp+18h] [ebp-70h]
  int v11; // [esp+1Ch] [ebp-6Ch]
  int v12; // [esp+20h] [ebp-68h]
  char *v13; // [esp+24h] [ebp-64h]
  int v14; // [esp+28h] [ebp-60h]
  int v15; // [esp+2Ch] [ebp-5Ch]
  int v16; // [esp+30h] [ebp-58h]
  int v17; // [esp+34h] [ebp-54h]
  int v18; // [esp+38h] [ebp-50h]
  int v19; // [esp+3Ch] [ebp-4Ch]
  int v20; // [esp+40h] [ebp-48h]
  char *v21; // [esp+44h] [ebp-44h]
  int v22; // [esp+48h] [ebp-40h]
  int v23; // [esp+4Ch] [ebp-3Ch]
  int v24; // [esp+50h] [ebp-38h]
  char *v25; // [esp+54h] [ebp-34h]
  int v26; // [esp+58h] [ebp-30h]
  int v27; // [esp+5Ch] [ebp-2Ch]
  int v28; // [esp+60h] [ebp-28h]
  char *v29; // [esp+64h] [ebp-24h]
  int v30; // [esp+68h] [ebp-20h]
  int v31; // [esp+6Ch] [ebp-1Ch]
  int v32; // [esp+70h] [ebp-18h]
  char *v33; // [esp+74h] [ebp-14h]
  int v34; // [esp+78h] [ebp-10h]
  int v35; // [esp+7Ch] [ebp-Ch]
  int v36; // [esp+80h] [ebp-8h]

  v9 = a1;
  v13 = &a2;
  v17 = a3;
  v21 = &a4;
  v10 = 0;
  v25 = &a5;
  v29 = &a6;
  v33 = &a7;
  v15 = 4;
  v23 = 4;
  v27 = 4;
  v31 = 4;
  v35 = 4;
  v11 = 16;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  v18 = 0;
  v19 = 16;
  v20 = 0;
  v22 = 0;
  v24 = 0;
  v26 = 0;
  v28 = 0;
  v30 = 0;
  v32 = 0;
  v34 = 0;
  v36 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           16,
           (const EVENT_DESCRIPTOR *)SearchBox_LinguisticAlternativeGenerator_GenerateAlternatives_Stop,
           16,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
