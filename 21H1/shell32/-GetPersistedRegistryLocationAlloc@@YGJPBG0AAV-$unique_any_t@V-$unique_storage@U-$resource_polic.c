/*
 * XREFs of ?GetPersistedRegistryLocationAlloc@@YGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x6998634C
 * Callers:
 *     ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YGJPAPBG@Z @ 0x699863CB (-GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YGJPAPBG@Z.c)
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x69921320 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__stdcall GetPersistedRegistryLocationAlloc(int a1)
{
  void *v1; // eax
  void *v2; // esi
  int v4; // [esp-48h] [ebp-60h]
  int v5; // [esp-44h] [ebp-5Ch]
  int v6[19]; // [esp-40h] [ebp-58h] BYREF
  const wchar_t *v7; // [esp+Ch] [ebp-Ch] BYREF
  const wchar_t *v8; // [esp+10h] [ebp-8h] BYREF

  v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager";
  v8 = L"FESyncRootManager";
  v1 = (void *)wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                 (void (__stdcall *)(LPVOID))&dword_69D45438,
                 v4,
                 v5,
                 (int)&wistd::__function::__func<_lambda_ab4027872427e99ed75f184edbbd4919_,long __stdcall (unsigned short *,unsigned int,unsigned int *)>::`vftable',
                 (int)&v8,
                 (int)&v7,
                 v6[3],
                 v6[4],
                 v6[5],
                 v6[6],
                 v6[7],
                 v6[8],
                 v6[9],
                 v6[10],
                 v6[11],
                 v6[12],
                 v6[13],
                 (int)v6,
                 v6[15]);
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
    v1,
    v6[16],
    (const char *)v6[17],
    v6[18]);
  return v2;
}
