/*
 * XREFs of _McTemplateU0zz_EtwEventWriteTransfer@16 @ 0x102B8505
 * Callers:
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AAEXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PBUtagPOINT@@@Z @ 0x102B843E (-_FireTileActivatedEvent@CTileActivateBehavior@@AAEXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchB.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x102B45A4 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0zz_EtwEventWriteTransfer(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  const wchar_t *v2; // edx
  int v3; // esi
  int v4; // ecx
  const wchar_t *v5; // edx
  _BYTE v7[16]; // [esp+Ch] [ebp-34h] BYREF
  const wchar_t *v8; // [esp+1Ch] [ebp-24h]
  int v9; // [esp+20h] [ebp-20h]
  int v10; // [esp+24h] [ebp-1Ch]
  int v11; // [esp+28h] [ebp-18h]
  const wchar_t *v12; // [esp+2Ch] [ebp-14h]
  int v13; // [esp+30h] [ebp-10h]
  int v14; // [esp+34h] [ebp-Ch]
  int v15; // [esp+38h] [ebp-8h]

  v2 = a1;
  v3 = 10;
  if ( a1 )
    v4 = 2 * wcslen(a1) + 2;
  else
    v4 = 10;
  if ( !a1 )
    v2 = L"NULL";
  v8 = v2;
  v5 = a2;
  v9 = 0;
  v10 = v4;
  v11 = 0;
  if ( a2 )
  {
    v4 = wcslen(a2);
    v3 = 2 * v4 + 2;
  }
  else
  {
    v5 = L"NULL";
  }
  v12 = v5;
  v13 = 0;
  v14 = v3;
  v15 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           v4,
           (const EVENT_DESCRIPTOR *)TileUI_TileActivatedEvent_Fired,
           v4,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
