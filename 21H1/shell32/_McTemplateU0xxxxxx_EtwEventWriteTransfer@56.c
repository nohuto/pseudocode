/*
 * XREFs of _McTemplateU0xxxxxx_EtwEventWriteTransfer@56 @ 0x69BC4E2C
 * Callers:
 *     ?UpdateProgress@CProgressDialog@@UAGJ_K00000@Z @ 0x69BC0BC0 (-UpdateProgress@CProgressDialog@@UAGJ_K00000@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0xxxxxx_EtwEventWriteTransfer(
        char a1,
        int a2,
        char a3,
        int a4,
        char a5,
        int a6,
        char a7,
        int a8,
        char a9,
        int a10,
        char a11,
        int a12)
{
  _BYTE v13[16]; // [esp+0h] [ebp-74h] BYREF
  char *v14; // [esp+10h] [ebp-64h]
  int v15; // [esp+14h] [ebp-60h]
  int v16; // [esp+18h] [ebp-5Ch]
  int v17; // [esp+1Ch] [ebp-58h]
  char *v18; // [esp+20h] [ebp-54h]
  int v19; // [esp+24h] [ebp-50h]
  int v20; // [esp+28h] [ebp-4Ch]
  int v21; // [esp+2Ch] [ebp-48h]
  char *v22; // [esp+30h] [ebp-44h]
  int v23; // [esp+34h] [ebp-40h]
  int v24; // [esp+38h] [ebp-3Ch]
  int v25; // [esp+3Ch] [ebp-38h]
  char *v26; // [esp+40h] [ebp-34h]
  int v27; // [esp+44h] [ebp-30h]
  int v28; // [esp+48h] [ebp-2Ch]
  int v29; // [esp+4Ch] [ebp-28h]
  char *v30; // [esp+50h] [ebp-24h]
  int v31; // [esp+54h] [ebp-20h]
  int v32; // [esp+58h] [ebp-1Ch]
  int v33; // [esp+5Ch] [ebp-18h]
  char *v34; // [esp+60h] [ebp-14h]
  int v35; // [esp+64h] [ebp-10h]
  int v36; // [esp+68h] [ebp-Ch]
  int v37; // [esp+6Ch] [ebp-8h]

  v14 = &a1;
  v18 = &a3;
  v22 = &a5;
  v26 = &a7;
  v30 = &a9;
  v34 = &a11;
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
  v35 = 0;
  v37 = 0;
  v16 = 8;
  v20 = 8;
  v24 = 8;
  v28 = 8;
  v32 = 8;
  v36 = 8;
  return McGenEventWrite_EtwEventWriteTransfer(
           8,
           (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_ProgressUpdate,
           8,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
