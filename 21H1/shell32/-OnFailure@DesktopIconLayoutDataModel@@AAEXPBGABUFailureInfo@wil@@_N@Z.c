/*
 * XREFs of ?OnFailure@DesktopIconLayoutDataModel@@AAEXPBGABUFailureInfo@wil@@_N@Z @ 0x69D0D858
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_c9179bb5359d2566caebeaf6d8e5313b___::NotifyFailure @ 0x69D0D7F0 (wil--details--ThreadFailureCallbackFn__lambda_c9179bb5359d2566caebeaf6d8e5313b___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_57d85f36736bff23b6c4adb4ff5e141a___::NotifyFailure @ 0x69D0D810 (wil--details--ThreadFailureCallbackFn__lambda_57d85f36736bff23b6c4adb4ff5e141a___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_d088935467305b5df1648127403f1aca___::NotifyFailure @ 0x69D0D830 (wil--details--ThreadFailureCallbackFn__lambda_d088935467305b5df1648127403f1aca___--NotifyFailure.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$DumpDataModelOnError@ABUFailureInfo@wil@@PAG@DesktopIconLayoutTelemetry@@SGXABUFailureInfo@wil@@$$QAPAG@Z @ 0x69D0D52A (--$DumpDataModelOnError@ABUFailureInfo@wil@@PAG@DesktopIconLayoutTelemetry@@SGXABUFailureInfo@wi.c)
 */

void __thiscall DesktopIconLayoutDataModel::OnFailure(
        DesktopIconLayoutDataModel *this,
        const unsigned __int16 *a2,
        const struct wil::FailureInfo *a3,
        bool a4)
{
  bool v5; // zf
  const unsigned __int16 *v6; // esi
  void (__stdcall *v7)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  struct wil::FailureInfo *v8; // [esp+14h] [ebp-18h] BYREF
  const unsigned __int16 *v9[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  v5 = *((_BYTE *)this + 61) == 0;
  v8 = a3;
  if ( v5 )
  {
    *((_BYTE *)this + 61) = 1;
    if ( a4 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        v9,
        0,
        0xFA00u);
      v10 = 0;
      v6 = v9[0];
      if ( (**((int (__thiscall ***)(_DWORD, char *, _DWORD, const unsigned __int16 *))this + 2))(
             **((_DWORD **)this + 2),
             (char *)this + 8,
             0,
             v9[0]) >= 0 )
      {
        v9[0] = v6;
        DesktopIconLayoutTelemetry::DumpDataModelOnError<wil::FailureInfo const &,unsigned short *>(v8, v9);
        v10 = -1;
        if ( v6 )
        {
          v9[0] = v6;
          v8 = (struct wil::FailureInfo *)CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, v9);
        }
        return;
      }
      v10 = -1;
      if ( v6 )
      {
        v9[0] = v6;
        v7 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, v9);
      }
    }
    v7 = 0;
    DesktopIconLayoutTelemetry::DumpDataModelOnError<wil::FailureInfo const &,unsigned short *>(
      v8,
      (const unsigned __int16 **)&v7);
    *((_BYTE *)this + 61) = 0;
  }
}
