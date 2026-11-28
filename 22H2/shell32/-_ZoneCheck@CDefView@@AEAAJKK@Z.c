/*
 * XREFs of ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x180222658
 * Callers:
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x180216EB0 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x180222720 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x1802069A4 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z @ 0x18021B3BC (-_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_ZoneCheck(struct IUnknown **this, int a2, unsigned int a3)
{
  unsigned int v6; // edi
  bool v8; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( (int)CDefView::_GetFileSystemFolderPath((CDefView *)this, (unsigned __int16 **)&pv, &v8) >= 0 && v8 )
    v6 = CheckSecurityZoneUrl((const unsigned __int16 *)pv, a3, a2 | 0x200Au, 0LL, this[69]);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
