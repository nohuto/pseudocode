/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@_K_K@Foundation@Windows@@U?$IAsyncOperationWithProgress@_K_K@23@@@YGJPAU?$IAsyncOperationWithProgress@_K_K@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x103F8C57
 * Callers:
 *     ?CopyStreamToOutputStream@@YGJPAUIStream@@PAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x103F9C2D (-CopyStreamToOutputStream@@YGJPAUIStream@@PAUIOutputStream@Streams@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_unsigned___int64_unsigned___int64__Windows::Foundation::IAsyncOperationWithProgress_unsigned___int64_unsigned___int64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_unsigned___int64_unsigned___int64__Windows::Foundation::IAsyncOperationWithProgress_unsigned___int64_unsigned___int64____::_2_::FTMEventDelegate_ @ 0x103F8B7A (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--I_ea_103F8B7A.c)
 */

int __thiscall WaitForCompletion<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<unsigned __int64,unsigned __int64>,Windows::Foundation::IAsyncOperationWithProgress<unsigned __int64,unsigned __int64>>(
        _DWORD **this,
        int a2)
{
  int v3; // esi
  char v4; // bl
  HRESULT v5; // ecx
  int v6; // eax
  bool v7; // sf
  HANDLE pHandles[2]; // [esp+8h] [ebp-1Ch] BYREF
  _DWORD **v10; // [esp+10h] [ebp-14h] BYREF
  DWORD dwindex; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+18h] [ebp-Ch] BYREF
  int v13; // [esp+1Ch] [ebp-8h] BYREF
  int v14; // [esp+20h] [ebp-4h] BYREF

  v10 = this;
  if ( this )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*this)[1])((*this)[1], this);
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v3 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_unsigned___int64_unsigned___int64__Windows::Foundation::IAsyncOperationWithProgress_unsigned___int64_unsigned___int64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_unsigned___int64_unsigned___int64__Windows::Foundation::IAsyncOperationWithProgress_unsigned___int64_unsigned___int64____::_2_::FTMEventDelegate_(&v12);
  v13 = v3;
  if ( v3 >= 0 )
  {
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, int))(*this)[8])((*this)[8], this, v12);
    v13 = v3;
    if ( v3 >= 0 )
    {
      pHandles[0] = *(HANDLE *)(v12 + 32);
      pHandles[1] = 0;
      v4 = 0;
      v5 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, &dwindex);
      v13 = v5;
      if ( v5 >= 0 && dwindex )
      {
        v5 = -2147023673;
        v4 = 1;
        v13 = -2147023673;
      }
      v6 = 0;
      v14 = 0;
      if ( v4 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
        v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
               **this,
               this,
               &_GUID_00000036_0000_0000_c000_000000000046,
               &v14) < 0;
        v6 = v14;
        if ( !v7 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 36))(*(_DWORD *)(*(_DWORD *)v14 + 36), v14);
          v6 = v14;
        }
        v5 = v13;
      }
      if ( v5 < 0 || *(_DWORD *)(v12 + 28) == 1 )
        goto LABEL_18;
      if ( !v6 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
               **this,
               this,
               &_GUID_00000036_0000_0000_c000_000000000046,
               &v14) < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
          v3 = v13;
          goto LABEL_19;
        }
        v6 = v14;
      }
      (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 32))(*(_DWORD *)(*(_DWORD *)v6 + 32), v6, &v13);
      goto LABEL_18;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v3;
}
