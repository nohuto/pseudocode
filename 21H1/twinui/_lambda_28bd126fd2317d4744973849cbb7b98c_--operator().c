/*
 * XREFs of _lambda_28bd126fd2317d4744973849cbb7b98c_::operator() @ 0x1009F4F6
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___::InternalResumeRT @ 0x1009F4E0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___--InternalR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall lambda_28bd126fd2317d4744973849cbb7b98c_::operator()(_DWORD *this)
{
  unsigned int i; // ebx
  CGITCallbackArray *v3; // esi
  int (__stdcall *v4)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // eax
  int v5; // eax
  void *v6; // [esp+Ch] [ebp-4h] BYREF

  for ( i = 0; i < this[3]; ++i )
  {
    v6 = 0;
    v3 = (CGITCallbackArray *)this[2];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
    v4 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v3 + 16);
    if ( v4 == CGITCallbackArray::GetAt )
      v5 = CGITCallbackArray::GetAt(v3, i, &_GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad, &v6);
    else
      v5 = ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, void **))v4)(
             v4,
             v3,
             i,
             &_GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad,
             &v6);
    if ( v5 >= 0 && !*this )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v6 + 12))(
        *(_DWORD *)(*(_DWORD *)v6 + 12),
        v6,
        this[1]);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
}
