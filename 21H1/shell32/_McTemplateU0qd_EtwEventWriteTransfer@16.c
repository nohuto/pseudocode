/*
 * XREFs of _McTemplateU0qd_EtwEventWriteTransfer@16 @ 0x69C3C305
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ @ 0x69964EC0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0qd_EtwEventWriteTransfer(char a1, int a2)
{
  int v3; // [esp+0h] [ebp-38h] BYREF
  _BYTE v4[16]; // [esp+4h] [ebp-34h] BYREF
  char *v5; // [esp+14h] [ebp-24h]
  int v6; // [esp+18h] [ebp-20h]
  int v7; // [esp+1Ch] [ebp-1Ch]
  int v8; // [esp+20h] [ebp-18h]
  int *v9; // [esp+24h] [ebp-14h]
  int v10; // [esp+28h] [ebp-10h]
  int v11; // [esp+2Ch] [ebp-Ch]
  int v12; // [esp+30h] [ebp-8h]

  v3 = 2;
  v5 = &a1;
  v6 = 0;
  v9 = &v3;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v7 = 4;
  v11 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(
           4,
           (const EVENT_DESCRIPTOR *)Explorer_PinnedListItemRemoved,
           4,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v4);
}
