/*
 * XREFs of _lambda_1cef8819d2a6995a0f8ba54c734a0806_::operator() @ 0x100A2A74
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1cef8819d2a6995a0f8ba54c734a0806___::Run @ 0x100A2A60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1cef8819d2a6995a0f8ba54c734a0806___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100A2B40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_.c)
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_1cef8819d2a6995a0f8ba54c734a0806_::operator()(void *this)
{
  int result; // eax
  unsigned int i; // esi
  CGITCallbackArray *v4; // ebx
  int (__stdcall *v5)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // eax
  int v6; // eax
  void (__thiscall *v7)(_DWORD, void *, _DWORD *, int); // ebx
  _DWORD *v8; // [esp-Ch] [ebp-20h]
  int v9; // [esp-8h] [ebp-1Ch]
  unsigned int v10; // [esp+Ch] [ebp-8h] BYREF
  void *v11; // [esp+10h] [ebp-4h] BYREF

  result = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 2) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 2) + 12),
             *((_DWORD *)this + 2),
             &v10);
  if ( result >= 0 )
  {
    for ( i = 0; i < v10; ++i )
    {
      v11 = 0;
      v4 = (CGITCallbackArray *)*((_DWORD *)this + 2);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      v5 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v4 + 16);
      if ( v5 == CGITCallbackArray::GetAt )
        v6 = CGITCallbackArray::GetAt(v4, i, &_GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488, &v11);
      else
        v6 = ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, void **))v5)(
               v5,
               v4,
               i,
               &_GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488,
               &v11);
      if ( v6 >= 0 )
      {
        v9 = *((_DWORD *)this + 1);
        v8 = *(_DWORD **)this;
        v7 = *(void (__thiscall **)(_DWORD, void *, _DWORD *, int))(*(_DWORD *)v11 + 12);
        if ( (char *)v7 == (char *)COverrideScaling::OnApplicationViewCompatibilityChanged )
          COverrideScaling::OnApplicationViewCompatibilityChanged(v11, v8, v9);
        else
          v7(*(_DWORD *)(*(_DWORD *)v11 + 12), v11, v8, v9);
      }
      result = Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
    }
  }
  return result;
}
