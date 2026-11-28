/*
 * XREFs of ?GetHomeGroupUserTileCRC@@YGJPBGPAPAG@Z @ 0x69CBDE2B
 * Callers:
 *     ?_SetIconId@COtherUsersFolder@@AAEJPBGPAUIBindCtx@@PAUIPropertyStore@@@Z @ 0x69B6AACC (-_SetIconId@COtherUsersFolder@@AAEJPBGPAUIBindCtx@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0CRC64@@QAE@PBXI@Z @ 0x69CBDAEC (--0CRC64@@QAE@PBXI@Z.c)
 *     ?s_GetTileData@CHomeGroupUserTileHelper@@SGJPBGPAPAEPAK@Z @ 0x69CBE3A1 (-s_GetTileData@CHomeGroupUserTileHelper@@SGJPBGPAPAEPAK@Z.c)
 */

int __fastcall GetHomeGroupUserTileCRC(int a1, char **a2)
{
  int TileData; // esi
  unsigned int v4; // kr00_4
  unsigned __int8 **v6; // [esp+0h] [ebp-224h]
  unsigned int *v7; // [esp+4h] [ebp-220h]
  int v8; // [esp+Ch] [ebp-218h] BYREF
  unsigned __int16 v9[2]; // [esp+10h] [ebp-214h] BYREF
  LPVOID pv; // [esp+14h] [ebp-210h]
  unsigned __int16 v11[260]; // [esp+18h] [ebp-20Ch] BYREF

  *a2 = 0;
  TileData = CHomeGroupUserTileHelper::s_GetTileData(v9, v6, v7);
  if ( TileData >= 0 )
  {
    CRC64::CRC64((CRC64 *)&v8, (char *)pv, *(unsigned int *)v9);
    TileData = StringCchPrintfW((va_list)a2, v11, 260, L"%0I64x", v8, *(_DWORD *)v9);
    if ( TileData >= 0 )
    {
      v4 = wcslen(v11);
      TileData = _AllocStringWorker<CTCoAllocPolicy>(v11, v4, v4, a2);
    }
    CoTaskMemFree(pv);
  }
  return TileData;
}
