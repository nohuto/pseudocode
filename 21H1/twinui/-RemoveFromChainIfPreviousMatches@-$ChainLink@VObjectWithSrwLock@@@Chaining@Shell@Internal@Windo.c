/*
 * XREFs of ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChainLink@2345@@Z @ 0x102CED51
 * Callers:
 *     ?HandleChainLinkEvent@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUIChainLink@2345@PAUIChainLinkEventArgs@2345@@Z @ 0x102CD260 (-HandleChainLinkEvent@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUI.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXXZ @ 0x102CED22 (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??0ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAE@XZ @ 0x102CA54A (--0ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAE@XZ.c)
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAE@XZ @ 0x102CACA7 (--1ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAE@XZ.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEXXZ @ 0x102CD90B (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEX.c)
 *     ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXAAVChainLinkNotifier@12345@@Z @ 0x102CEE14 (-RemoveFromChainInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXA.c)
 */

int __thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainIfPreviousMatches(
        _DWORD *this,
        int a2)
{
  RTL_SRWLOCK *v3; // esi
  RTL_SRWLOCK *v4; // esi
  int v5; // edi
  unsigned int v7; // [esp+0h] [ebp-40h]
  const char *v8; // [esp+4h] [ebp-3Ch]
  int v9; // [esp+8h] [ebp-38h]
  int v10[12]; // [esp+Ch] [ebp-34h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  v3 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(this[2] + 4) + 8);
  AcquireSRWLockExclusive(v3);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::ChainLinkNotifier(v10);
  v4 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(this[2] + 4) + 8);
  AcquireSRWLockExclusive(v4);
  if ( !a2 || this[8] == a2 )
  {
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainInternal(v10);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Notify(v10);
    v5 = 0;
  }
  else
  {
    v5 = -2147483636;
    wil::details::in1diag3::Return_Hr(
      644,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
      (void *)0x8000000C,
      v7,
      v8,
      v9);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::~ChainLinkNotifier(v10);
  return v5;
}
