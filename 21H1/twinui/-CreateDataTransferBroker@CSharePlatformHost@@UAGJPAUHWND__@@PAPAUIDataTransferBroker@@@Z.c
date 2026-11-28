/*
 * XREFs of ?CreateDataTransferBroker@CSharePlatformHost@@UAGJPAUHWND__@@PAPAUIDataTransferBroker@@@Z @ 0x103672D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z @ 0x1024DD0D (-ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QAE@XZ @ 0x10367213 (--0TraceLoggingCorrelationVector@@QAE@XZ.c)
 *     ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AAPAUISharePlatformHost@@@Details@WRL@Microsoft@@YGJPAPAUIDataTransferBrokerCallbacks@@AAPAUISharePlatformHost@@@Z @ 0x10367B22 (--$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AAPAUISharePl.c)
 */

int __stdcall CSharePlatformHost::CreateDataTransferBroker(
        CSharePlatformHost *this,
        HWND a2,
        struct IDataTransferBroker **a3)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, char *, HWND, int, struct IDataTransferBroker **); // ecx
  int v6; // [esp+14h] [ebp-12Ch] BYREF
  CSharePlatformHost *v7; // [esp+18h] [ebp-128h] BYREF
  struct IDataTransferBroker **v8; // [esp+1Ch] [ebp-124h]
  char v9[144]; // [esp+20h] [ebp-120h] BYREF
  char v10[140]; // [esp+B0h] [ebp-90h] BYREF

  v6 = 0;
  v8 = a3;
  v7 = this != (CSharePlatformHost *)52 ? this : 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
         &v6,
         &v7);
  if ( v3 >= 0 )
  {
    TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)v9);
    TraceLoggingCorrelationVector::ToString((TraceLoggingCorrelationVector *)v9, v10);
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, char *, HWND, int, struct IDataTransferBroker **))(**((_DWORD **)this + 7)
                                                                                                + 12);
    v3 = v4(v4, *((_DWORD *)this + 7), v10, a2, v6, v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v3;
}
