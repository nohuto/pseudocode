/*
 * XREFs of GetFileDescription @ 0x18023AC34
 * Callers:
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1804A08E4 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetVersionKey@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180232414 (-GetVersionKey@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTask.c)
 */

__int64 __fastcall GetFileDescription(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  GetVersionKey((int *)&pv);
  v6 = SHGetFileDescriptionW(a1, pv, 0LL, a2, a3);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
