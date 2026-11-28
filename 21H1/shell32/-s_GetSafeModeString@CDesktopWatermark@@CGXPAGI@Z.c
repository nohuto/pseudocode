/*
 * XREFs of ?s_GetSafeModeString@CDesktopWatermark@@CGXPAGI@Z @ 0x69C6B4BF
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932D37 (-s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDesktopWatermark::s_GetSafeModeString(unsigned __int16 *this)
{
  bool v2; // zf
  WCHAR *v3; // eax
  int v4; // [esp+Ch] [ebp-468h] BYREF
  char *v5; // [esp+10h] [ebp-464h]
  int v6; // [esp+14h] [ebp-460h] BYREF
  char *v7; // [esp+18h] [ebp-45Ch]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [esp+1Ch] [ebp-458h] BYREF
  int v9; // [esp+38h] [ebp-43Ch]
  int v10; // [esp+3Ch] [ebp-438h]
  const wchar_t *v11; // [esp+40h] [ebp-434h]
  int *v12; // [esp+44h] [ebp-430h]
  int v13; // [esp+48h] [ebp-42Ch]
  int v14; // [esp+4Ch] [ebp-428h]
  int v15; // [esp+50h] [ebp-424h]
  int v16; // [esp+54h] [ebp-420h]
  int v17; // [esp+58h] [ebp-41Ch]
  int v18; // [esp+5Ch] [ebp-418h]
  int v19; // [esp+60h] [ebp-414h]
  int v20; // [esp+64h] [ebp-410h]
  int v21; // [esp+68h] [ebp-40Ch]
  int v22; // [esp+6Ch] [ebp-408h]
  char v23; // [esp+70h] [ebp-404h] BYREF
  char v24; // [esp+170h] [ebp-304h] BYREF
  WCHAR v25[128]; // [esp+270h] [ebp-204h] BYREF
  WCHAR Buffer[128]; // [esp+370h] [ebp-104h] BYREF

  QueryTable.Name = L"BuildLab";
  QueryTable.EntryContext = &v4;
  v11 = L"CSDVersion";
  QueryTable.QueryRoutine = 0;
  v12 = &v6;
  QueryTable.DefaultData = 0;
  v5 = &v23;
  QueryTable.DefaultType = 0x1000000;
  v7 = &v24;
  QueryTable.Flags = 288;
  QueryTable.DefaultLength = 0;
  v9 = 0;
  v10 = 288;
  v13 = 0x1000000;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v4 = 0x1000000;
  v6 = 0x1000000;
  RtlQueryRegistryValuesEx(3u, &pszSubIdList, &QueryTable, 0, 0);
  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x8144u, Buffer, 128);
  v25[0] = 0;
  LoadStringW(g_hinst, 0x8145u, v25, 128);
  v2 = (_WORD)v6 == 0;
  *this = 0;
  v3 = Buffer;
  if ( !v2 )
    v3 = v25;
  StringCchPrintfW((va_list)0x80, this, 644, v3, &pszSubIdList, v5, v7);
}
