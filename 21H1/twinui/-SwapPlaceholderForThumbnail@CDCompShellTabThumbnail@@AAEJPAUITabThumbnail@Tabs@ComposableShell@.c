/*
 * XREFs of ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AAEJPAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1022EBB8
 * Callers:
 *     ??$CallAndHandleErrorsWithReturnType@XAAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@AAJPAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YGJAAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@AAJ$$QAPAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1022B830 (--$CallAndHandleErrorsWithReturnType@XAAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@AAJPAUITabTh.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 */

int __thiscall CDCompShellTabThumbnail::SwapPlaceholderForThumbnail(
        CDCompShellTabThumbnail *this,
        struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *a2)
{
  void *v3; // eax
  int v4; // esi
  int v5; // edx
  int v6; // esi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  int v12; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h] BYREF
  int v14[3]; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v14[0] = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *, int *))(*(_DWORD *)a2 + 28))(
                 *(_DWORD *)(*(_DWORD *)a2 + 28),
                 a2,
                 v14);
  v4 = (int)v3;
  if ( (int)v3 >= 0 )
  {
    if ( !v14[0] )
    {
      v4 = -2147023728;
      goto LABEL_18;
    }
    v12 = 0;
    LOBYTE(v15) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this + 20))(
           ***((_DWORD ***)this + 20),
           *((_DWORD *)this + 20),
           &_GUID_fe93b735_e574_4a5d_a21a_f705c21945fa,
           &v12);
    if ( v4 < 0 )
    {
      v5 = 2427;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (void *)v4,
        v9,
        v10,
        v11);
LABEL_17:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      goto LABEL_18;
    }
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 20) + 72))(
           *(_DWORD *)(**((_DWORD **)this + 20) + 72),
           *((_DWORD *)this + 20));
    if ( v4 < 0 )
    {
      v5 = 2430;
      goto LABEL_9;
    }
    v13 = 0;
    LOBYTE(v15) = 2;
    v6 = v12;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 176))(*(_DWORD *)(*(_DWORD *)v6 + 176), v6, &v13);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13 + 36))(
             *(_DWORD *)(*(_DWORD *)v13 + 36),
             v13,
             v14[0]);
      if ( v4 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
          (int *)this + 100,
          (int)a2);
        v4 = 0;
        goto LABEL_16;
      }
      v7 = 2434;
    }
    else
    {
      v7 = 2433;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (void *)v4,
      v9,
      v10,
      v11);
LABEL_16:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    2423,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v3,
    v9,
    v10,
    v11);
LABEL_18:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
  return v4;
}
