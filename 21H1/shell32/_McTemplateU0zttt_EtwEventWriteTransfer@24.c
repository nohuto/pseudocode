/*
 * XREFs of _McTemplateU0zttt_EtwEventWriteTransfer@24 @ 0x69AB26BD
 * Callers:
 *     ?RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z @ 0x69918A26 (-RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall McTemplateU0zttt_EtwEventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        char a4,
        char a5,
        char a6)
{
  const wchar_t *v7; // edx
  unsigned int v8; // ecx
  _BYTE v10[16]; // [esp+8h] [ebp-54h] BYREF
  const wchar_t *v11; // [esp+18h] [ebp-44h]
  int v12; // [esp+1Ch] [ebp-40h]
  unsigned int v13; // [esp+20h] [ebp-3Ch]
  int v14; // [esp+24h] [ebp-38h]
  char *v15; // [esp+28h] [ebp-34h]
  int v16; // [esp+2Ch] [ebp-30h]
  int v17; // [esp+30h] [ebp-2Ch]
  int v18; // [esp+34h] [ebp-28h]
  char *v19; // [esp+38h] [ebp-24h]
  int v20; // [esp+3Ch] [ebp-20h]
  int v21; // [esp+40h] [ebp-1Ch]
  int v22; // [esp+44h] [ebp-18h]
  char *v23; // [esp+48h] [ebp-14h]
  int v24; // [esp+4Ch] [ebp-10h]
  int v25; // [esp+50h] [ebp-Ch]
  int v26; // [esp+54h] [ebp-8h]

  v7 = a3;
  if ( a3 )
    v8 = 2 * wcslen(a3) + 2;
  else
    v8 = 10;
  if ( !a3 )
    v7 = L"NULL";
  v13 = v8;
  v15 = &a4;
  v19 = &a5;
  v23 = &a6;
  v11 = v7;
  v12 = 0;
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
  return McGenEventWrite_EtwEventWriteTransfer(4, a2, 4, 5u, (PEVENT_DATA_DESCRIPTOR)v10);
}
