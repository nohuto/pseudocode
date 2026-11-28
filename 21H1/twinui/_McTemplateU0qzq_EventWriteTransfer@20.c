/*
 * XREFs of _McTemplateU0qzq_EventWriteTransfer@20 @ 0x101FEF93
 * Callers:
 *     _lambda_d61022da92666e0bf18928eccc116625_::operator() @ 0x101F680A (_lambda_d61022da92666e0bf18928eccc116625_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0qzq_EventWriteTransfer(char a1, const unsigned __int16 *a2, char a3)
{
  const wchar_t *v3; // edx
  int v4; // ecx
  _BYTE v6[16]; // [esp+8h] [ebp-44h] BYREF
  char *v7; // [esp+18h] [ebp-34h]
  int v8; // [esp+1Ch] [ebp-30h]
  int v9; // [esp+20h] [ebp-2Ch]
  int v10; // [esp+24h] [ebp-28h]
  const wchar_t *v11; // [esp+28h] [ebp-24h]
  int v12; // [esp+2Ch] [ebp-20h]
  int v13; // [esp+30h] [ebp-1Ch]
  int v14; // [esp+34h] [ebp-18h]
  char *v15; // [esp+38h] [ebp-14h]
  int v16; // [esp+3Ch] [ebp-10h]
  int v17; // [esp+40h] [ebp-Ch]
  int v18; // [esp+44h] [ebp-8h]

  v3 = a2;
  v7 = &a1;
  v8 = 0;
  v10 = 0;
  v9 = 4;
  if ( a2 )
    v4 = 2 * wcslen(a2) + 2;
  else
    v4 = 10;
  if ( !a2 )
    v3 = L"NULL";
  v11 = v3;
  v15 = &a3;
  v13 = v4;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  v17 = 4;
  v18 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppVisibilityEventProcessingComplete,
           v4,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
