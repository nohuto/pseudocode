/*
 * XREFs of _McTemplateU0t_EtwEventWriteTransfer@12 @ 0x69B2D666
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F7C0 (-OnListenedEvent@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __thiscall McTemplateU0t_EtwEventWriteTransfer(void *this, char a2)
{
  _BYTE v3[16]; // [esp+0h] [ebp-24h] BYREF
  char *v4; // [esp+10h] [ebp-14h]
  int v5; // [esp+14h] [ebp-10h]
  int v6; // [esp+18h] [ebp-Ch]
  int v7; // [esp+1Ch] [ebp-8h]

  v5 = 0;
  v7 = 0;
  v4 = &a2;
  v6 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(
           (int)this,
           (const EVENT_DESCRIPTOR *)OperationManager_ServiceModeChange_Info,
           (int)this,
           2u,
           (PEVENT_DATA_DESCRIPTOR)v3);
}
