/*
 * XREFs of ?Initialize@ChunkView@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QAEJPAU?$IIterator@PAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@456@@Z @ 0x102ACF36
 * Callers:
 *     ?Force@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJXZ @ 0x102ABFF3 (-Force@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PAUHSTRING__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1Chunk@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAE@XZ @ 0x102AAFC2 (--1Chunk@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PAUHSTRING_.c)
 *     ?AddPair@Chunk@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QAEJPAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@456@@Z @ 0x102AB576 (-AddPair@Chunk@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PAUHS.c)
 *     ?Release@Chunk@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QBEJXZ @ 0x102AD75B (-Release@Chunk@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PAUHS.c)
 *     ?make@Chunk@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@SGJPAPAV123456@@Z @ 0x102AE375 (-make@Chunk@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PAUHSTRI.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::ChunkView::Initialize(
        _DWORD *this,
        int a2)
{
  int v2; // eax
  int v3; // esi
  int v4; // edi
  unsigned int v5; // eax
  int v6; // ecx
  int v9; // [esp+14h] [ebp-1Ch]
  int v10; // [esp+18h] [ebp-18h] BYREF
  int v11; // [esp+1Ch] [ebp-14h] BYREF
  _BYTE v12[9]; // [esp+23h] [ebp-Dh] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v10 = 0;
  v13 = 0;
  v2 = Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Chunk::make(&v10);
  v3 = v10;
  v4 = v2;
  if ( v2 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)a2 + 28))(*(_DWORD *)(*(_DWORD *)a2 + 28), a2, v12);
    v5 = 0;
    v9 = 0;
    if ( v4 >= 0 )
    {
      do
      {
        if ( !v12[0] || v5 >= 0x10 )
          break;
        v11 = 0;
        LOBYTE(v13) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
        v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 24))(*(_DWORD *)(*(_DWORD *)a2 + 24), a2, &v11);
        if ( v4 >= 0 )
        {
          v4 = Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Chunk::AddPair(
                 (_DWORD *)v3,
                 v11);
          if ( v4 >= 0 )
            v4 = (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)a2 + 32))(
                   *(_DWORD *)(*(_DWORD *)a2 + 32),
                   a2,
                   v12);
        }
        LOBYTE(v13) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
        v5 = ++v9;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
        v6 = this[9];
        if ( v6 != v3 )
        {
          if ( v3 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
            v6 = this[9];
          }
          this[9] = v3;
          if ( v6 )
            Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Chunk::Release(v6);
        }
      }
    }
  }
  if ( v3 && !_InterlockedDecrement((volatile signed __int32 *)(v3 + 4)) )
  {
    Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Chunk::~Chunk((_DWORD *)v3);
    operator delete((void *)v3);
  }
  return v4;
}
