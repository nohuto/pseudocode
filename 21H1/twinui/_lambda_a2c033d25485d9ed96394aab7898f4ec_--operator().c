/*
 * XREFs of _lambda_a2c033d25485d9ed96394aab7898f4ec_::operator() @ 0x1014CAF3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2c033d25485d9ed96394aab7898f4ec___::Run @ 0x1014CC50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a2c033d25485d9ed96394aab7898f4ec___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___ @ 0x1014C7A9 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_IInspectable___HSTRING_______la.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z @ 0x101BDAAD (--$-0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YGJPAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x102A6BC0 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YGJPAU.c)
 *     ??$ActivateInstance@UIProcessCreativeEvent@ContentManagement@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIProcessCreativeEvent@ContentManagement@@@Z @ 0x1039D92D (--$ActivateInstance@UIProcessCreativeEvent@ContentManagement@@@Foundation@Windows@@YGJPAUHSTRING.c)
 */

void *__thiscall lambda_a2c033d25485d9ed96394aab7898f4ec_::operator()(_DWORD *this)
{
  int v2; // esi
  void *v3; // eax
  void *v4; // edi
  int v5; // ebx
  int v6; // esi
  void *v7; // eax
  int v8; // ecx
  void *v9; // eax
  unsigned int v11; // [esp+8h] [ebp-40h]
  const char *v12; // [esp+Ch] [ebp-3Ch]
  int v13; // [esp+10h] [ebp-38h]
  int v14; // [esp+18h] [ebp-30h] BYREF
  int v15; // [esp+1Ch] [ebp-2Ch] BYREF
  _DWORD v16[2]; // [esp+20h] [ebp-28h] BYREF
  _DWORD *v17; // [esp+28h] [ebp-20h]
  HSTRING string; // [esp+2Ch] [ebp-1Ch] BYREF
  int retaddr; // [esp+4Ch] [ebp+4h]

  v15 = 0;
  v17 = this;
  v2 = *(_DWORD *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"ContentManagement.ContentManagementService");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v3 = (void *)Windows::Foundation::ActivateInstance<ContentManagement::IProcessCreativeEvent>(v2, &v15);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      43,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      v3,
      v11,
      v12,
      v13);
    goto LABEL_11;
  }
  v16[1] = *this;
  Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___(v16);
  v14 = 0;
  v5 = v15;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  v6 = v16[0];
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, int *))(*(_DWORD *)v5 + 28))(
                 *(_DWORD *)(*(_DWORD *)v5 + 28),
                 v5,
                 *v17,
                 *(_DWORD *)(v17[1] + 4),
                 v16[0],
                 0,
                 &v14);
  v4 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      66,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      v7,
      v11,
      v12,
      v13);
LABEL_7:
    v6 = v16[0];
    goto LABEL_9;
  }
  v9 = (void *)WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(v8);
  v4 = v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      67,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      v9,
      v11,
      v12,
      v13);
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
LABEL_11:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return v4;
}
