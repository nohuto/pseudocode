/*
 * XREFs of McTemplateU0zqjq_EventWriteTransfer @ 0x180146284
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18013E938 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0zqjq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        __int64 a5,
        char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  _BYTE v9[16]; // [rsp+30h] [rbp-19h] BYREF
  const wchar_t *v10; // [rsp+40h] [rbp-9h]
  int v11; // [rsp+48h] [rbp-1h]
  int v12; // [rsp+4Ch] [rbp+3h]
  int *v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  __int64 v15; // [rsp+60h] [rbp+17h]
  __int64 v16; // [rsp+68h] [rbp+1Fh]
  char *v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+B8h] [rbp+6Fh] BYREF

  v19 = a4;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v12 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v14 = 4LL;
  v10 = a3;
  v13 = &v19;
  v15 = a5;
  v16 = 16LL;
  v17 = &a6;
  v18 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &AppActivation_ErrorDialogDismissed_Info,
           (__int64)a3,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
