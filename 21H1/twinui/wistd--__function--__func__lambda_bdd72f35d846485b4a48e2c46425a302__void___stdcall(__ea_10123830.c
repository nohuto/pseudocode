/*
 * XREFs of wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x10123830
 * Callers:
 *     ??R?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QBEXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z @ 0x101237F9 (--R-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QBEXABU__MIDL___MIDL_.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x103B6DA9 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QBEJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCont.c)
 */

void __thiscall wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::operator()(
        int this,
        int *a2)
{
  void *v2; // ecx
  void *v3; // [esp+8h] [ebp-10h] BYREF
  int v4; // [esp+Ch] [ebp-Ch]
  int v5; // [esp+10h] [ebp-8h]

  v4 = *a2;
  v5 = a2[1];
  if ( a2[2] )
  {
    v3 = 0;
    if ( AgileGitPtr::CopyLocal<IAudioFlyoutController>((Microsoft::WRL::AgileRef *)(this + 4), &v3) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v3 + 12))(
        *(_DWORD *)(*(_DWORD *)v3 + 12),
        v3,
        1,
        (v4 != 0) + 3);
    v2 = v3;
    if ( v3 )
    {
      v3 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    }
  }
}
