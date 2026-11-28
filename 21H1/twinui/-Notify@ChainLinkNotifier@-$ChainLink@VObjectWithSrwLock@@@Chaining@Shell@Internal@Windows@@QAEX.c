/*
 * XREFs of ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEXXZ @ 0x102CD90B
 * Callers:
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAE@XZ @ 0x102CACA7 (--1ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAE@XZ.c)
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUIChainLink@2345@@Z @ 0x102CBAC0 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUIChain.c)
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChainLink@2345@@Z @ 0x102CED51 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventAr.c)
 *     ??$ChainLinkEventStart@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SGX$$QAPBD$$QAPAUIChainLink@1234@AAW4ChainLinkEventType@1234@@Z @ 0x102C8B14 (--$ChainLinkEventStart@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@.c)
 *     ??$ChainLinkEventStop@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SGX$$QAPBD$$QAPAUIChainLink@1234@AAW4ChainLinkEventType@1234@@Z @ 0x102C8B64 (--$ChainLinkEventStop@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@AAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x102C90CC (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@Detail.c)
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x102CB341 (--4-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEXW4ChainLinkEventTypeInternal@12345@@Z @ 0x102CC53C (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 */

int __thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Notify(int *this)
{
  int *v1; // edi
  int result; // eax
  int v3; // ecx
  RTL_SRWLOCK *v4; // esi
  int *i; // ebx
  int v6; // edi
  void (__thiscall *v7)(_DWORD, _DWORD, _DWORD, int); // ecx
  int v8; // edi
  int v9; // esi
  int *j; // esi
  unsigned int v11; // [esp+0h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-34h]
  int v13; // [esp+8h] [ebp-30h]
  int v14; // [esp+Ch] [ebp-2Ch] BYREF
  _DWORD **v15; // [esp+10h] [ebp-28h]
  int v16; // [esp+14h] [ebp-24h]
  int v17; // [esp+18h] [ebp-20h] BYREF
  int v18; // [esp+1Ch] [ebp-1Ch] BYREF
  int v19; // [esp+20h] [ebp-18h] BYREF
  int v20; // [esp+24h] [ebp-14h] BYREF
  int *v21; // [esp+28h] [ebp-10h]
  int v22; // [esp+2Ch] [ebp-Ch] BYREF
  int v23; // [esp+30h] [ebp-8h] BYREF
  int v24; // [esp+34h] [ebp-4h]
  void *retaddr; // [esp+3Ch] [ebp+4h]

  v1 = this;
  v21 = this;
  result = (int)(this + 1);
  v3 = this[1];
  v15 = (_DWORD **)result;
  if ( v3 )
  {
    v4 = (RTL_SRWLOCK *)(*(_DWORD *)(*(_DWORD *)(v3 + 8) + 4) + v3 + 8);
    AcquireSRWLockExclusive(v4);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    for ( i = v1 + 4; i != v1 + 10; i += 3 )
    {
      if ( *(i - 2) )
      {
        Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
          &v14,
          i);
        v16 = v14;
        if ( v14 )
        {
          v17 = *(i - 1);
          v6 = (int)*v15 + *(_DWORD *)((*v15)[2] + 8);
          v18 = (**(int (__thiscall ***)(int))(v6 + 8))(v6 + 8);
          Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStart<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
            &v18,
            &v17,
            i);
          v7 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(*(_DWORD *)*(i - 2) + 40);
          v7(v7, *(i - 2), *(i - 1), v16);
          v19 = *(i - 1);
          v8 = (int)*v15 + *(_DWORD *)((*v15)[2] + 8);
          v20 = (**(int (__thiscall ***)(int))(v8 + 8))(v8 + 8);
          Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStop<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
            &v20,
            &v19,
            i);
          v1 = v21;
          v9 = v16;
        }
        else
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
            (void *)0x8007000E,
            v11,
            v12,
            v13);
          v9 = v14;
        }
        v24 = 0;
        v22 = 0;
        v23 = 0;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(i - 2, &v22);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(i - 1, &v23);
        *i = v24;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        if ( v9 )
        {
          v14 = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::Release(v9);
        }
      }
    }
    for ( j = v1 + 8; j != v1 + 12; j += 2 )
    {
      if ( *((_BYTE *)j + 4) )
      {
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(*v15, *j);
        *j = 0;
        j[1] = 0;
      }
    }
    return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1 + 1);
  }
  return result;
}
