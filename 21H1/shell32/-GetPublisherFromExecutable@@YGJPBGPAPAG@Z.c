/*
 * XREFs of ?GetPublisherFromExecutable@@YGJPBGPAPAG@Z @ 0x69993500
 * Callers:
 *     ?GetPublisherFromCurrentProcess@@YGJPAPAG@Z @ 0x6999341B (-GetPublisherFromCurrentProcess@@YGJPAPAG@Z.c)
 *     ?GetPublisherFromProgId@@YGJPBGPAPAG@Z @ 0x699935FE (-GetPublisherFromProgId@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetSignatureInfo@@YGJPBGPAXW4SIGNATURE_INFO_FLAGS@@PAUSIGNATURE_INFO@@PAPAX4@Z @ 0x69993DB1 (-_GetSignatureInfo@@YGJPBGPAXW4SIGNATURE_INFO_FLAGS@@PAUSIGNATURE_INFO@@PAPAX4@Z.c)
 */

int __fastcall GetPublisherFromExecutable(int a1, int *a2)
{
  int v3; // edi
  int result; // eax
  int v6; // eax
  int v7; // [esp-8h] [ebp-158h]
  size_t v8; // [esp-4h] [ebp-154h]
  size_t v9; // [esp-4h] [ebp-154h]
  int v10; // [esp-4h] [ebp-154h]
  unsigned int v11; // [esp+0h] [ebp-150h]
  const char *v12; // [esp+4h] [ebp-14Ch]
  int v13; // [esp+8h] [ebp-148h]
  int v14; // [esp+Ch] [ebp-144h] BYREF
  _DWORD v15[14]; // [esp+10h] [ebp-140h] BYREF
  char v16[260]; // [esp+48h] [ebp-108h] BYREF

  v3 = 0;
  LODWORD(v8) = 256;
  *a2 = 0;
  memset(v16, 0, v8);
  LODWORD(v9) = 56;
  memset(v15, 0, v9);
  v15[0] = 56;
  v15[8] = 128;
  v15[7] = v16;
  result = _GetSignatureInfo(a1, 6147, v15, v7, v10);
  if ( result >= 0 )
  {
    if ( v15[1] == 5 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v14,
        v16,
        0xFFFFFFFF);
      v6 = v14;
      if ( v14 )
      {
        v14 = 0;
        *a2 = v6;
      }
      else
      {
        v3 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          (void *)0x8007000E,
          v11,
          v12,
          v13);
      }
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v14);
      return v3;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (void *)0x80004005,
        v11,
        v12,
        v13);
      return -2147467259;
    }
  }
  return result;
}
