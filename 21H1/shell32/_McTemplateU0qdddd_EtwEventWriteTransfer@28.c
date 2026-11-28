/*
 * XREFs of _McTemplateU0qdddd_EtwEventWriteTransfer@28 @ 0x69C8FACE
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z @ 0x6993287D (-PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0qdddd_EtwEventWriteTransfer(char a1, char a2, char a3, char a4, char a5)
{
  _BYTE v6[16]; // [esp+0h] [ebp-64h] BYREF
  char *v7; // [esp+10h] [ebp-54h]
  int v8; // [esp+14h] [ebp-50h]
  int v9; // [esp+18h] [ebp-4Ch]
  int v10; // [esp+1Ch] [ebp-48h]
  char *v11; // [esp+20h] [ebp-44h]
  int v12; // [esp+24h] [ebp-40h]
  int v13; // [esp+28h] [ebp-3Ch]
  int v14; // [esp+2Ch] [ebp-38h]
  char *v15; // [esp+30h] [ebp-34h]
  int v16; // [esp+34h] [ebp-30h]
  int v17; // [esp+38h] [ebp-2Ch]
  int v18; // [esp+3Ch] [ebp-28h]
  char *v19; // [esp+40h] [ebp-24h]
  int v20; // [esp+44h] [ebp-20h]
  int v21; // [esp+48h] [ebp-1Ch]
  int v22; // [esp+4Ch] [ebp-18h]
  char *v23; // [esp+50h] [ebp-14h]
  int v24; // [esp+54h] [ebp-10h]
  int v25; // [esp+58h] [ebp-Ch]
  int v26; // [esp+5Ch] [ebp-8h]

  v7 = &a1;
  v11 = &a2;
  v15 = &a3;
  v19 = &a4;
  v23 = &a5;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  v18 = 0;
  v20 = 0;
  v22 = 0;
  v24 = 0;
  v26 = 0;
  v9 = 4;
  v13 = 4;
  v17 = 4;
  v21 = 4;
  v25 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(
           4,
           (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_PaintWallpaper_Info,
           4,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
