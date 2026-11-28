/*
 * XREFs of _McTemplateU0zqq_EventWriteTransfer@20 @ 0x69CBB49E
 * Callers:
 *     ?OperationEvent@CTrackEvents@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6995D050 (-OperationEvent@CTrackEvents@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall McTemplateU0zqq_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        char a4,
        char a5)
{
  const wchar_t *v6; // edx
  unsigned int v7; // ecx
  _BYTE v9[16]; // [esp+8h] [ebp-44h] BYREF
  const wchar_t *v10; // [esp+18h] [ebp-34h]
  int v11; // [esp+1Ch] [ebp-30h]
  unsigned int v12; // [esp+20h] [ebp-2Ch]
  int v13; // [esp+24h] [ebp-28h]
  char *v14; // [esp+28h] [ebp-24h]
  int v15; // [esp+2Ch] [ebp-20h]
  int v16; // [esp+30h] [ebp-1Ch]
  int v17; // [esp+34h] [ebp-18h]
  char *v18; // [esp+38h] [ebp-14h]
  int v19; // [esp+3Ch] [ebp-10h]
  int v20; // [esp+40h] [ebp-Ch]
  int v21; // [esp+44h] [ebp-8h]

  v6 = a3;
  if ( a3 )
    v7 = 2 * wcslen(a3) + 2;
  else
    v7 = 10;
  if ( !a3 )
    v6 = L"NULL";
  v12 = v7;
  v14 = &a4;
  v18 = &a5;
  v10 = v6;
  v11 = 0;
  v13 = 0;
  v15 = 0;
  v16 = 4;
  v17 = 0;
  v19 = 0;
  v20 = 4;
  v21 = 0;
  return McGenEventWrite_EventWriteTransfer(4, a2, 4, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
}
