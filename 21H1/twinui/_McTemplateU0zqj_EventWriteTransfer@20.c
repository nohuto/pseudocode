/*
 * XREFs of _McTemplateU0zqj_EventWriteTransfer@20 @ 0x101AF762
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101A9F92 (-CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0zqj_EventWriteTransfer(const unsigned __int16 *a1, char a2, int a3)
{
  const wchar_t *v3; // edx
  unsigned int v4; // ecx
  _BYTE v6[16]; // [esp+4h] [ebp-44h] BYREF
  const wchar_t *v7; // [esp+14h] [ebp-34h]
  int v8; // [esp+18h] [ebp-30h]
  unsigned int v9; // [esp+1Ch] [ebp-2Ch]
  int v10; // [esp+20h] [ebp-28h]
  char *v11; // [esp+24h] [ebp-24h]
  int v12; // [esp+28h] [ebp-20h]
  int v13; // [esp+2Ch] [ebp-1Ch]
  int v14; // [esp+30h] [ebp-18h]
  int v15; // [esp+34h] [ebp-14h]
  int v16; // [esp+38h] [ebp-10h]
  int v17; // [esp+3Ch] [ebp-Ch]
  int v18; // [esp+40h] [ebp-8h]

  v3 = a1;
  if ( a1 )
    v4 = 2 * wcslen(a1) + 2;
  else
    v4 = 10;
  if ( !a1 )
    v3 = L"NULL";
  v9 = v4;
  v11 = &a2;
  v15 = a3;
  v7 = v3;
  v13 = 4;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  v17 = 16;
  v18 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)&AppActivation_ErrorDialogDisplayed_Info,
           4,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
