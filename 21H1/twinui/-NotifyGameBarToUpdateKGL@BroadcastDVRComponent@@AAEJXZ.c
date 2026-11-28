/*
 * XREFs of ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AAEJXZ @ 0x101DB800
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d9716b38a9ae696258adf824c9644b66___::Run @ 0x101DCD30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d9716b38a9ae696258adf824c9644b66___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z @ 0x100D4B24 (--$-0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z @ 0x101D6705 (--$-0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U1234@@@YGJPAU?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101D699B (--$BlockOnCompletionAndGetResults@PAU-$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collect.c)
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101DB378 (-LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V-$ComPt.c)
 */

void *__thiscall BroadcastDVRComponent::NotifyGameBarToUpdateKGL(BroadcastDVRComponent *this)
{
  HSTRING v1; // esi
  void *ActivationFactory; // eax
  void *v3; // esi
  int v4; // edi
  int v5; // ecx
  int v6; // edx
  const unsigned __int16 *v7; // ecx
  HSTRING v8; // esi
  int v9; // edx
  int v11; // [esp-1Ch] [ebp-9Ch] BYREF
  HSTRING v12[6]; // [esp-18h] [ebp-98h] BYREF
  unsigned int v13; // [esp+0h] [ebp-80h]
  const char *v14; // [esp+4h] [ebp-7Ch]
  int v15; // [esp+8h] [ebp-78h]
  void *v16; // [esp+10h] [ebp-70h]
  int v17; // [esp+14h] [ebp-6Ch] BYREF
  int v18; // [esp+18h] [ebp-68h] BYREF
  int v19; // [esp+1Ch] [ebp-64h] BYREF
  int v20; // [esp+20h] [ebp-60h] BYREF
  int v21; // [esp+24h] [ebp-5Ch] BYREF
  HSTRING v22; // [esp+28h] [ebp-58h] BYREF
  HSTRING v23; // [esp+40h] [ebp-40h] BYREF
  HSTRING string; // [esp+58h] [ebp-28h] BYREF
  int v25; // [esp+7Ch] [ebp-4h]
  int retaddr; // [esp+84h] [ebp+4h]

  v19 = 0;
  v25 = 0;
  v1 = *Windows::Internal::StringReference::StringReference(&v23, L"Windows.System.Launcher");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  ActivationFactory = (void *)RoGetActivationFactory(v1, &_GUID_59ba2fbb_24cb_4c02_a4c4_8294569d54f1, &v19);
  v3 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v20 = 0;
    LOBYTE(v25) = 1;
    v4 = v19;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    Windows::Internal::StringReference::_ConstructorHelper(&string, c_wzGameBarProtocolScheme);
    (*(void (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v4 + 52))(
      *(_DWORD *)(*(_DWORD *)v4 + 52),
      v4,
      string,
      &v20);
    v18 = 0;
    LOBYTE(v25) = 2;
    v3 = (void *)BlockOnCompletionAndGetResults<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *>>(
                   &v18,
                   v5);
    if ( (int)v3 < 0 )
    {
      v6 = 1403;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v3,
        v13,
        v14,
        v15);
LABEL_18:
      LOBYTE(v25) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      LOBYTE(v25) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      goto LABEL_19;
    }
    v17 = 0;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v18 + 28))(
                   *(_DWORD *)(*(_DWORD *)v18 + 28),
                   v18,
                   &v17);
    if ( (int)v3 < 0 )
    {
      v6 = 1406;
      goto LABEL_7;
    }
    if ( v17 )
    {
      v21 = 0;
      LOBYTE(v25) = 3;
      v8 = *Windows::Internal::StringReference::StringReference(&v22, (const unsigned __int16 (*)[23])v7);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
      v3 = (void *)RoGetActivationFactory(v8, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v21);
      if ( (int)v3 < 0 )
      {
        v9 = 1412;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          v9,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v3,
          v13,
          v14,
          v15);
        LOBYTE(v25) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
        goto LABEL_18;
      }
      Windows::Internal::StringReference::_ConstructorHelper(v12, c_wzGameBarUpdateKGLUri);
      v16 = &v11;
      v11 = v21;
      if ( v21 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v21 + 4))(*(_DWORD *)(*(_DWORD *)v21 + 4), v21);
      LOBYTE(v25) = 3;
      v3 = (void *)BroadcastDVRComponent::LaunchGameOverlayWithUri(
                     v11,
                     (int)v12[0],
                     (int)v12[1],
                     (int)v12[2],
                     (int)v12[3],
                     (int)v12[4],
                     (int)v12[5]);
      if ( (int)v3 < 0 )
      {
        v9 = 1414;
        goto LABEL_15;
      }
      LOBYTE(v25) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    }
    v3 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    1397,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    ActivationFactory,
    v13,
    v14,
    v15);
LABEL_19:
  v25 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return v3;
}
