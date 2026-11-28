/*
 * XREFs of ?s_GetProductBuildString@CDesktopWatermark@@CGXPAGI@Z @ 0x69933929
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932E30 (-s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDesktopWatermark::s_GetProductBuildString(unsigned __int16 *this)
{
  int v2; // esi
  int StringW; // eax
  char *v4; // [esp-18h] [ebp-468h]
  int v5; // [esp+Ch] [ebp-444h] BYREF
  char *v6; // [esp+10h] [ebp-440h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [esp+14h] [ebp-43Ch] BYREF
  int v8; // [esp+30h] [ebp-420h]
  int v9; // [esp+34h] [ebp-41Ch]
  int v10; // [esp+38h] [ebp-418h]
  int v11; // [esp+3Ch] [ebp-414h]
  int v12; // [esp+40h] [ebp-410h]
  int v13; // [esp+44h] [ebp-40Ch]
  int v14; // [esp+48h] [ebp-408h]
  char v15; // [esp+4Ch] [ebp-404h] BYREF
  WCHAR Buffer[128]; // [esp+24Ch] [ebp-204h] BYREF
  WCHAR v17[128]; // [esp+34Ch] [ebp-104h] BYREF

  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x8154u, Buffer, 128);
  v17[0] = 0;
  v2 = 0;
  if ( RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BC"
                 "D0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195A"
                 "EB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052D"
                 "D244A647306A76B8178FA215F344") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052DD244A64730"
                 "6A76B8178FA215F344") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052DD244A647306A76B8178FA215F344") >= 0 )
  {
    StringW = LoadStringW(g_hinst, 0x8156u, v17, 128);
  }
  else
  {
    if ( !MEMORY[0x7FFE02C8] )
      goto LABEL_8;
    StringW = LoadStringW(g_hinst, 0x8155u, v17, 128);
  }
  v2 = StringW;
LABEL_8:
  QueryTable.QueryRoutine = 0;
  QueryTable.EntryContext = &v5;
  QueryTable.Flags = 288;
  v6 = &v15;
  CDesktopWatermark::s_fBuildStringRequired = v2 > 0;
  QueryTable.Name = L"BuildLab";
  QueryTable.DefaultType = 0x1000000;
  QueryTable.DefaultData = 0;
  QueryTable.DefaultLength = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v5 = 0x1000000;
  RtlQueryRegistryValuesEx(3u, &pszSubIdList, &QueryTable, 0, 0);
  v4 = v6;
  *this = 0;
  StringCchPrintfW(this, 0x190u, Buffer, v17, v4);
}
