/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEXW4ChainLinkEventTypeInternal@12345@@Z @ 0x102CC53C
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIUnknown@@@Z @ 0x102CBC2B (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIUnk.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEXXZ @ 0x102CD90B (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        _DWORD *this,
        int a2)
{
  RTL_SRWLOCK *v3; // esi
  int result; // eax
  char i; // bl
  RTL_SRWLOCK *v6; // esi
  bool v7; // zf
  int *v8; // eax
  int v9; // ebx
  int v10; // [esp+10h] [ebp-14h] BYREF
  char v11; // [esp+17h] [ebp-Dh]
  int v12; // [esp+20h] [ebp-4h]

  v3 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(this[2] + 4) + 8);
  AcquireSRWLockExclusive(v3);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  result = a2;
  if ( a2 >= 0 )
  {
    if ( a2 <= 1 )
    {
      for ( i = 0; ; i = v11 )
      {
        v10 = 0;
        v12 = 0;
        v6 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(this[2] + 4) + 8);
        AcquireSRWLockExclusive(v6);
        if ( *((_BYTE *)this + 45) )
        {
          if ( !i )
            break;
        }
        v7 = *((_BYTE *)this + 44) == 0;
        v11 = 1;
        *((_BYTE *)this + 45) = 1;
        if ( v7
          || (*((_BYTE *)this + 44) = 0, !this[10]) && !this[8]
          || (this[10]
            ? (Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v10, this + 10),
               Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 10),
               *((_BYTE *)this + 44) = this[8] != 0,
               v9 = 1)
            : (v8 = Microsoft::WRL::ComPtr<IApplicationView>::operator=(this + 10, this + 8),
               Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v10, v8),
               v9 = 0),
              !v10) )
        {
          *((_BYTE *)this + 45) = 0;
          break;
        }
        if ( v6 )
          ReleaseSRWLockExclusive(v6);
        (*(void (__thiscall **)(_DWORD *, int, int))(*this + 44))(this, v10, v9);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      }
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
      return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    }
    else if ( a2 == 2 )
    {
      return (*(int (__thiscall **)(_DWORD *, _DWORD, int))(*this + 44))(this, 0, 2);
    }
  }
  return result;
}
