/*
 * XREFs of _McTemplateU0qpxxxq_EtwEventWriteTransfer@44 @ 0x69A5285E
 * Callers:
 *     ?_Invoke@CDefViewSink@@AAEJIIJ@Z @ 0x6996567F (-_Invoke@CDefViewSink@@AAEJIIJ@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0qpxxxq_EtwEventWriteTransfer(
        char a1,
        char a2,
        char a3,
        int a4,
        char a5,
        int a6,
        char a7,
        int a8,
        char a9)
{
  _BYTE v10[16]; // [esp+4h] [ebp-74h] BYREF
  char *v11; // [esp+14h] [ebp-64h]
  int v12; // [esp+18h] [ebp-60h]
  int v13; // [esp+1Ch] [ebp-5Ch]
  int v14; // [esp+20h] [ebp-58h]
  char *v15; // [esp+24h] [ebp-54h]
  int v16; // [esp+28h] [ebp-50h]
  int v17; // [esp+2Ch] [ebp-4Ch]
  int v18; // [esp+30h] [ebp-48h]
  char *v19; // [esp+34h] [ebp-44h]
  int v20; // [esp+38h] [ebp-40h]
  int v21; // [esp+3Ch] [ebp-3Ch]
  int v22; // [esp+40h] [ebp-38h]
  char *v23; // [esp+44h] [ebp-34h]
  int v24; // [esp+48h] [ebp-30h]
  int v25; // [esp+4Ch] [ebp-2Ch]
  int v26; // [esp+50h] [ebp-28h]
  char *v27; // [esp+54h] [ebp-24h]
  int v28; // [esp+58h] [ebp-20h]
  int v29; // [esp+5Ch] [ebp-1Ch]
  int v30; // [esp+60h] [ebp-18h]
  char *v31; // [esp+64h] [ebp-14h]
  int v32; // [esp+68h] [ebp-10h]
  int v33; // [esp+6Ch] [ebp-Ch]
  int v34; // [esp+70h] [ebp-8h]

  v11 = &a1;
  v15 = &a2;
  v19 = &a3;
  v13 = 4;
  v23 = &a5;
  v27 = &a7;
  v31 = &a9;
  v17 = 4;
  v33 = 4;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 8;
  v22 = 0;
  v24 = 0;
  v25 = 8;
  v26 = 0;
  v28 = 0;
  v29 = 8;
  v30 = 0;
  v32 = 0;
  v34 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           8,
           (const EVENT_DESCRIPTOR *)Shell32_CDefViewSink_PostMessage_Info,
           8,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
