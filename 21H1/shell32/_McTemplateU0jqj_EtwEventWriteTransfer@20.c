/*
 * XREFs of _McTemplateU0jqj_EtwEventWriteTransfer@20 @ 0x69BDDA70
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlternatives@@@Z @ 0x69BDBFB0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlterna.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0jqj_EtwEventWriteTransfer(int a1, char a2, int a3)
{
  _BYTE v4[16]; // [esp+4h] [ebp-44h] BYREF
  int v5; // [esp+14h] [ebp-34h]
  int v6; // [esp+18h] [ebp-30h]
  int v7; // [esp+1Ch] [ebp-2Ch]
  int v8; // [esp+20h] [ebp-28h]
  char *v9; // [esp+24h] [ebp-24h]
  int v10; // [esp+28h] [ebp-20h]
  int v11; // [esp+2Ch] [ebp-1Ch]
  int v12; // [esp+30h] [ebp-18h]
  int v13; // [esp+34h] [ebp-14h]
  int v14; // [esp+38h] [ebp-10h]
  int v15; // [esp+3Ch] [ebp-Ch]
  int v16; // [esp+40h] [ebp-8h]

  v5 = a1;
  v7 = 16;
  v9 = &a2;
  v13 = a3;
  v15 = 16;
  v6 = 0;
  v8 = 0;
  v10 = 0;
  v11 = 4;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           4,
           (const EVENT_DESCRIPTOR *)SearchBox_LinguisticAlternativeGenerator_GenerateAlternatives_Start,
           4,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v4);
}
