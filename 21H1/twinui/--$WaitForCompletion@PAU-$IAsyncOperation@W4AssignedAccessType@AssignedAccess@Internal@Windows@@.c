/*
 * XREFs of ??$WaitForCompletion@PAU?$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@@@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x101C7C5C
 * Callers:
 *     ?ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPAW4AssignedAccessType@245@@Z @ 0x101C8235 (-ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::AssignedAccess::AssignedAccessType_____::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::AssignedAccess::AssignedAccessType_____::_2_::CompletionDelegate_ @ 0x101C7B70 (Microsoft--WRL--Details--MakeAndInitialize__wil--details--WaitForCompletion_Windows-_ea_101C7B70.c)
 */

void *__thiscall wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<enum Windows::Internal::AssignedAccess::AssignedAccessType> *>(
        _DWORD **this,
        int a2,
        int a3)
{
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  DWORD dwindex; // [esp+8h] [ebp-14h] BYREF
  HANDLE pHandles; // [esp+Ch] [ebp-10h] BYREF
  int v11; // [esp+10h] [ebp-Ch] BYREF
  int v12; // [esp+14h] [ebp-8h] BYREF
  int v13; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::AssignedAccess::AssignedAccessType_____::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::AssignedAccess::AssignedAccessType_____::_2_::CompletionDelegate_(&v13);
  if ( (int)v4 < 0 )
  {
    v5 = 1404;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
      v4,
      v7,
      v8,
      dwindex);
    goto LABEL_11;
  }
  v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int))(*this)[6])((*this)[6], this, v13);
  if ( (int)v4 < 0 )
  {
    v5 = 1405;
    goto LABEL_7;
  }
  pHandles = *(HANDLE *)(v13 + 32);
  v4 = (void *)CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  v11 = (int)v4;
  if ( (int)v4 < 0 )
  {
    v5 = 1417;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v13 + 28) == 1 )
  {
    v4 = 0;
  }
  else
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
      **this,
      this,
      &_GUID_00000036_0000_0000_c000_000000000046,
      &v12);
    v11 = -2147418113;
    (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 32))(*(_DWORD *)(*(_DWORD *)v12 + 32), v12, &v11);
    v4 = (void *)v11;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return v4;
}
