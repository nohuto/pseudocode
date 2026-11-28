/*
 * XREFs of ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x18041D184
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18041CA94 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     <none>
 */

void __fastcall LogAppxContactServiceQuerySQMData(const unsigned __int16 *a1, unsigned __int8 a2)
{
  const wchar_t *v2; // rax
  int v3; // [rsp+30h] [rbp-28h] BYREF
  __int128 v4; // [rsp+34h] [rbp-24h]
  __int64 v5; // [rsp+44h] [rbp-14h]
  int v6; // [rsp+4Ch] [rbp-Ch]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v3 = 16;
  v2 = L"AllServices";
  if ( !aAllservices[0] )
    v2 = L"(null)";
  HIDWORD(v4) = 16;
  *(_QWORD *)((char *)&v4 + 4) = v2;
  LODWORD(v4) = 2;
  HIDWORD(v5) = a2 ^ 1;
  LODWORD(v5) = 1;
  WinSqmAddToStreamEx(0LL, 12117LL, 2LL, &v3, 0);
}
