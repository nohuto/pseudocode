/*
 * XREFs of _McTemplateU0qzt_EventWriteTransfer@20 @ 0x101FF573
 * Callers:
 *     _lambda_4628642603fe7c9056f0ceea024bb76b_::operator() @ 0x101F5F3C (_lambda_4628642603fe7c9056f0ceea024bb76b_--operator().c)
 *     _lambda_9cd84152b7868f3f06620ccd45beadf8_::operator() @ 0x101F64C8 (_lambda_9cd84152b7868f3f06620ccd45beadf8_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0qzt_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        const unsigned __int16 *a4,
        char a5)
{
  const wchar_t *v6; // edx
  int v7; // ecx
  _BYTE v9[16]; // [esp+Ch] [ebp-44h] BYREF
  char *v10; // [esp+1Ch] [ebp-34h]
  int v11; // [esp+20h] [ebp-30h]
  int v12; // [esp+24h] [ebp-2Ch]
  int v13; // [esp+28h] [ebp-28h]
  const wchar_t *v14; // [esp+2Ch] [ebp-24h]
  int v15; // [esp+30h] [ebp-20h]
  int v16; // [esp+34h] [ebp-1Ch]
  int v17; // [esp+38h] [ebp-18h]
  char *v18; // [esp+3Ch] [ebp-14h]
  int v19; // [esp+40h] [ebp-10h]
  int v20; // [esp+44h] [ebp-Ch]
  int v21; // [esp+48h] [ebp-8h]

  v10 = &a3;
  v6 = a4;
  v11 = 0;
  v13 = 0;
  v12 = 4;
  if ( a4 )
    v7 = 2 * wcslen(a4) + 2;
  else
    v7 = 10;
  if ( !a4 )
    v6 = L"NULL";
  v14 = v6;
  v18 = &a5;
  v16 = v7;
  v15 = 0;
  v17 = 0;
  v19 = 0;
  v20 = 4;
  v21 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v7,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
