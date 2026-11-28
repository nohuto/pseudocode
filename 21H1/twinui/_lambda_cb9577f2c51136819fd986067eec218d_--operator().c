/*
 * XREFs of _lambda_cb9577f2c51136819fd986067eec218d_::operator() @ 0x102C215A
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb9577f2c51136819fd986067eec218d___::Run @ 0x102C24A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cb9577f2c51136819fd986067eec218d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_cb9577f2c51136819fd986067eec218d_::operator()(int *this)
{
  int *v1; // edi
  int result; // eax
  unsigned int v3; // ebx
  int v4; // edi
  unsigned int i; // [esp+10h] [ebp-8h]
  int v7; // [esp+14h] [ebp-4h] BYREF

  v1 = this;
  result = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)*this + 44))(*(_DWORD *)(*(_DWORD *)*this + 44), *this);
  v3 = 0;
  for ( i = result; v3 < i; ++v3 )
  {
    v7 = 0;
    v4 = *v1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v4 + 48))(
           *(_DWORD *)(*(_DWORD *)v4 + 48),
           v4,
           v3,
           &v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 16))(*(_DWORD *)(*(_DWORD *)v7 + 16), v7);
    result = Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
    v1 = this;
  }
  return result;
}
