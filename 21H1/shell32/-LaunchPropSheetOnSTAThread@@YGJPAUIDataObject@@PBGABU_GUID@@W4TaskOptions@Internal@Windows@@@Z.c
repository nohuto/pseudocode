/*
 * XREFs of ?LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x69ADF0DA
 * Callers:
 *     _SHLaunchPropSheet@12 @ 0x69ADF419 (_SHLaunchPropSheet@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1211f0d462f896258916c7e5174e7939___ @ 0x69994DCA (Windows--Internal--ComTaskPool--QueueTask__lambda_1211f0d462f896258916c7e5174e7939___.c)
 *     _lambda_1211f0d462f896258916c7e5174e7939_::_lambda_1211f0d462f896258916c7e5174e7939_ @ 0x69994E1E (_lambda_1211f0d462f896258916c7e5174e7939_--_lambda_1211f0d462f896258916c7e5174e7939_.c)
 *     _lambda_1211f0d462f896258916c7e5174e7939_::__lambda_1211f0d462f896258916c7e5174e7939_ @ 0x69994E56 (_lambda_1211f0d462f896258916c7e5174e7939_--__lambda_1211f0d462f896258916c7e5174e7939_.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x69AC64EC (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIDataObject@@@WRL@Microsoft@@YGJPAUIDataObject@@PAVAgileRef@01@@Z @ 0x69ADEEC9 (--$AsAgile@UIDataObject@@@WRL@Microsoft@@YGJPAUIDataObject@@PAVAgileRef@01@@Z.c)
 */

void *__fastcall LaunchPropSheetOnSTAThread(IUnknown *a1, const WCHAR *a2, _DWORD *a3, int a4)
{
  int *v6; // eax
  void *v7; // eax
  void *v8; // edi
  LPWSTR *v9; // eax
  int v10; // eax
  int v11; // ecx
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-48h]
  const char *v15; // [esp+4h] [ebp-44h]
  int v16; // [esp+8h] [ebp-40h]
  void **v17; // [esp+10h] [ebp-38h] BYREF
  void (__stdcall *v18)(LPVOID); // [esp+14h] [ebp-34h] BYREF
  int v19[7]; // [esp+18h] [ebp-30h] BYREF
  _DWORD *v20; // [esp+34h] [ebp-14h] BYREF
  void *v21; // [esp+38h] [ebp-10h] BYREF
  _DWORD *v22; // [esp+3Ch] [ebp-Ch] BYREF
  int v23; // [esp+40h] [ebp-8h]

  v21 = 0;
  v20 = a3;
  v17 = &v21;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((int **)&v17);
  v7 = (void *)Microsoft::WRL::AsAgile<IDataObject>(a1, (IAgileReference **)v6);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    v22 = 0;
    LOBYTE(v23) = 0;
    if ( a2
      && (v9 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22),
          v8 = (void *)SHStrDupW(a2, v9),
          (int)v8 < 0)
      || (v10 = lambda_1211f0d462f896258916c7e5174e7939_::_lambda_1211f0d462f896258916c7e5174e7939_(
                  (int)v19,
                  (int)&v21,
                  (int)&v22,
                  v20),
          v8 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_1211f0d462f896258916c7e5174e7939___(v11, v10),
          lambda_1211f0d462f896258916c7e5174e7939_::__lambda_1211f0d462f896258916c7e5174e7939_(v19),
          (int)v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\shprsht.cpp", v8, v14, v15, v16);
    }
    else
    {
      v8 = 0;
    }
    if ( v22 )
    {
      v20 = v22;
      v18 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v20);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\shprsht.cpp", v7, v14, v15, v16);
  }
  v12 = v21;
  if ( v21 )
  {
    v21 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v8;
}
