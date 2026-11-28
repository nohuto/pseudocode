/*
 * XREFs of ?LogAppxContactServiceQuerySQMData@@YGXPBG_N@Z @ 0x103EA628
 * Callers:
 *     ?GetContactServicesInformation@@YGJPAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x103EA0D7 (-GetContactServicesInformation@@YGJPAPAU-$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@F.c)
 * Callees:
 *     <none>
 */

void __fastcall LogAppxContactServiceQuerySQMData(int a1, unsigned __int8 a2)
{
  const wchar_t *v2; // eax
  _DWORD v3[8]; // [esp+4h] [ebp-20h] BYREF

  memset(&v3[1], 0, 0x1Cu);
  v3[0] = 16;
  v2 = L"AllServices";
  if ( !aAllservices[0] )
    v2 = L"(null)";
  v3[4] = 16;
  v3[2] = v2;
  v3[1] = 2;
  v3[6] = a2 ^ 1;
  v3[5] = 1;
  WinSqmAddToStreamEx(0, 12117, 2, v3, 0);
}
