/*
 * XREFs of _lambda_6438ef761de59b32f5540b80c39ed657_::operator() @ 0x1013EE37
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_afa42f7026ede2a5bccbcfec8938da39___::Run @ 0x1013FC70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_afa42f7026ede2a5bccbcfec8938da39___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall lambda_6438ef761de59b32f5540b80c39ed657_::operator()(_DWORD **this)
{
  int *v2; // eax
  void *Instance; // eax
  int v4; // esi
  int v5; // edi
  int v6; // edx
  int v7; // edi
  int v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-38h]
  unsigned __int16 **v11; // [esp+4h] [ebp-34h]
  int v12; // [esp+8h] [ebp-30h]
  const unsigned __int16 *v13; // [esp+10h] [ebp-28h] BYREF
  int v14; // [esp+14h] [ebp-24h] BYREF
  int v15; // [esp+18h] [ebp-20h] BYREF
  HSTRING_HEADER v16; // [esp+1Ch] [ebp-1Ch] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v14 = 0;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v14);
  Instance = (void *)CoCreateInstance(
                       &_GUID_3480a401_bde9_4407_bc02_798a866ac051,
                       0,
                       0x404u,
                       &_GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
                       (LPVOID *)v2);
  v4 = (int)Instance;
  if ( (int)Instance >= 0 )
  {
    v15 = 0;
    v5 = v14;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    v4 = (*(int (__thiscall **)(_DWORD, int, SID *, GUID *, int *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           &SID_QueryAssociationBroker,
           &_GUID_4278ccc0_8710_543a_9036_f37da6245536,
           &v15);
    if ( v4 >= 0 )
    {
      v7 = v15;
      v13 = (const unsigned __int16 *)(*this)[47];
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (PCWSTR *)&v13, v13, v10, v11);
      v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v7 + 36))(
             *(_DWORD *)(*(_DWORD *)v7 + 36),
             v7,
             *(_DWORD *)(v8 + 20),
             0,
             0,
             *this[1]);
      if ( v4 >= 0 )
      {
        if ( *(_DWORD *)*this[1] )
          v4 = 0;
        else
          v4 = -2147023741;
        goto LABEL_11;
      }
      v6 = 3076;
    }
    else
    {
      v6 = 3075;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (void *)v4,
      (unsigned int)v10,
      (const char *)v11,
      v12);
LABEL_11:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    3072,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    Instance,
    (unsigned int)v10,
    (const char *)v11,
    v12);
LABEL_12:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return v4;
}
