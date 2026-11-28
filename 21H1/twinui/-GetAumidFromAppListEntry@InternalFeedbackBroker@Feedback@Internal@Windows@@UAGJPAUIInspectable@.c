/*
 * XREFs of ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAUIInspectable@@PAPAUHSTRING__@@@Z @ 0x102613C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261BB1 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ.c)
 */

int __stdcall Windows::Internal::Feedback::InternalFeedbackBroker::GetAumidFromAppListEntry(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        struct IInspectable *a2,
        HSTRING *newString)
{
  int result; // eax
  void *v4; // esi
  int v5; // edx
  int v6; // esi
  Windows::Internal::Feedback *v7; // [esp+0h] [ebp-28h]
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  CFileExtensionVector *v11; // [esp+10h] [ebp-18h] BYREF
  int v12; // [esp+14h] [ebp-14h] BYREF
  HSTRING string[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  result = Windows::Internal::Feedback::HasPackageQueryCapability(v7);
  if ( result >= 0 )
  {
    if ( newString )
      *newString = 0;
    if ( a2 && newString )
    {
      v11 = (CFileExtensionVector *)a2;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v11);
      string[3] = (HSTRING)2;
      v12 = 0;
      string[0] = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *, GUID *, int *))a2->lpVtbl->QueryInterface)(
                     a2->lpVtbl->QueryInterface,
                     a2,
                     &_GUID_4c7545fd_63ed_4409_8f55_7170e531b880,
                     &v12);
      if ( (int)v4 >= 0 )
      {
        v6 = v12;
        WindowsDeleteString(string[0]);
        string[0] = 0;
        v4 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v6 + 24))(
                       *(_DWORD *)(*(_DWORD *)v6 + 24),
                       v6,
                       string);
        if ( (int)v4 >= 0 )
        {
          v4 = (void *)WindowsDuplicateString(string[0], newString);
          if ( (int)v4 >= 0 )
          {
            v4 = 0;
            goto LABEL_14;
          }
          v5 = 134;
        }
        else
        {
          v5 = 133;
        }
      }
      else
      {
        v5 = 132;
      }
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        v4,
        v8,
        v9,
        v10);
LABEL_14:
      WindowsDeleteString(string[0]);
      string[0] = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v11);
      return (int)v4;
    }
    return -2147024809;
  }
  return result;
}
