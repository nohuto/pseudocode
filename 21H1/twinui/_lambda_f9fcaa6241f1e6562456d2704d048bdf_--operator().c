/*
 * XREFs of _lambda_f9fcaa6241f1e6562456d2704d048bdf_::operator() @ 0x101F6C67
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f9fcaa6241f1e6562456d2704d048bdf___::Run @ 0x101FD070 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f9fcaa6241f1e6562456d2704d048bdf___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_f9fcaa6241f1e6562456d2704d048bdf_::operator()(RTL_SRWLOCK **this)
{
  PVOID Ptr; // esi
  int v3; // esi
  bool v4; // cl
  RTL_SRWLOCK *v5; // esi
  RTL_SRWLOCK *v6; // esi
  int v8; // [esp+8h] [ebp-14h] BYREF
  int v9; // [esp+Ch] [ebp-10h] BYREF
  int v10; // [esp+10h] [ebp-Ch] BYREF
  int v11; // [esp+14h] [ebp-8h] BYREF
  char v12; // [esp+1Bh] [ebp-1h] BYREF

  v10 = 0;
  Ptr = (*this)[40].Ptr;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  if ( (*(int (__thiscall **)(_DWORD, PVOID, int *))(*(_DWORD *)Ptr + 28))(*(_DWORD *)(*(_DWORD *)Ptr + 28), Ptr, &v10) >= 0 )
  {
    v3 = v10;
    if ( v10 )
    {
      v11 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
      if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 36))(*(_DWORD *)(*(_DWORD *)v3 + 36), v3, &v11) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 24))(
               *(_DWORD *)(*(_DWORD *)v11 + 24),
               v11,
               &v9) >= 0 )
        {
          v4 = v9 == 2 || v9 == 3;
          LOBYTE((*this)[38].Ptr) = v4;
        }
        if ( (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v11 + 28))(
               *(_DWORD *)(*(_DWORD *)v11 + 28),
               v11,
               &v12) >= 0 )
          BYTE1((*this)[38].Ptr) = v12 != 0;
      }
      v8 = 0;
      if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v10 + 28))(*(_DWORD *)(*(_DWORD *)v10 + 28), v10, &v8) >= 0 )
      {
        v5 = *this + 100;
        AcquireSRWLockExclusive(v5);
        LOBYTE((*this)[101].Ptr) = v8 != 3;
        if ( v5 )
          ReleaseSRWLockExclusive(v5);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    }
    else
    {
      v6 = *this + 100;
      AcquireSRWLockExclusive(v6);
      LOBYTE((*this)[101].Ptr) = 1;
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
    }
  }
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
}
