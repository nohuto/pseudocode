/*
 * XREFs of ?GetAggregatedCustomStatePropertyText@@YGJABV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@ABVPropVariant@wil@@AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x69A856C1
 * Callers:
 *     _lambda_35f5d40d4b3f235ac2d480ea444c629c_::operator() @ 0x6998FB41 (_lambda_35f5d40d4b3f235ac2d480ea444c629c_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7___ @ 0x6998F987 (IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7___.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x69A85B6B (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 *     _LoadMUILibraryW@12 @ 0x69CC45F6 (_LoadMUILibraryW@12.c)
 */

void *__fastcall GetAggregatedCustomStatePropertyText(int a1, _DWORD *a2, void **a3)
{
  void *v4; // eax
  void *v5; // edi
  unsigned int v7; // [esp+0h] [ebp-74h]
  const char *v8; // [esp+4h] [ebp-70h]
  int v9; // [esp+8h] [ebp-6Ch]
  void **v10; // [esp+1Ch] [ebp-58h]
  int v11; // [esp+24h] [ebp-50h]
  _DWORD v12[3]; // [esp+2Ch] [ebp-48h] BYREF
  WCHAR Buffer[16]; // [esp+50h] [ebp-24h] BYREF
  int v14; // [esp+70h] [ebp-4h]

  v11 = a1;
  v10 = a3;
  if ( *a3 )
    wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*a3);
  *a3 = 0;
  LoadStringW(g_hinst, 0x1076u, Buffer, 10);
  memset(v12, 0, sizeof(v12));
  v14 = 0;
  v4 = (void *)IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7_(a2);
  v5 = v4;
  if ( (int)v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      v4,
      v7,
      v8,
      v9);
  v14 = 8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
  return v5;
}
