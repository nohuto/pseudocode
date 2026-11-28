/*
 * XREFs of _McTemplateU0qqq_EtwEventWriteTransfer@20 @ 0x69B2D604
 * Callers:
 *     ?OnAnimationTerminated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B1E410 (-OnAnimationTerminated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0qqq_EtwEventWriteTransfer(char a1, char a2, char a3)
{
  _BYTE v4[16]; // [esp+0h] [ebp-44h] BYREF
  char *v5; // [esp+10h] [ebp-34h]
  int v6; // [esp+14h] [ebp-30h]
  int v7; // [esp+18h] [ebp-2Ch]
  int v8; // [esp+1Ch] [ebp-28h]
  char *v9; // [esp+20h] [ebp-24h]
  int v10; // [esp+24h] [ebp-20h]
  int v11; // [esp+28h] [ebp-1Ch]
  int v12; // [esp+2Ch] [ebp-18h]
  char *v13; // [esp+30h] [ebp-14h]
  int v14; // [esp+34h] [ebp-10h]
  int v15; // [esp+38h] [ebp-Ch]
  int v16; // [esp+3Ch] [ebp-8h]

  v5 = &a1;
  v9 = &a2;
  v13 = &a3;
  v7 = 4;
  v11 = 4;
  v15 = 4;
  v6 = 0;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           0,
           (const EVENT_DESCRIPTOR *)OperationManager_TileAnimation_Terminated_Info,
           0,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v4);
}
