/*
 * XREFs of _McTemplateU0zqq_EtwEventWriteTransfer@20 @ 0x69C8FB4F
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x69C8EBCD (-_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITI.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0zqq_EtwEventWriteTransfer(const unsigned __int16 *a1, char a2, char a3)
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
  char *v15; // [esp+34h] [ebp-14h]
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
  v15 = &a3;
  v7 = v3;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v13 = 4;
  v14 = 0;
  v16 = 0;
  v17 = 4;
  v18 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           4,
           (const EVENT_DESCRIPTOR *)Shell32_CDesktopWallpaper_AutoSpan_Info,
           4,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
