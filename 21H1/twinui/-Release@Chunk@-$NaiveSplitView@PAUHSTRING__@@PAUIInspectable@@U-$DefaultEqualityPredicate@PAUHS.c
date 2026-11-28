/*
 * XREFs of ?Release@Chunk@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QBEJXZ @ 0x102AD75B
 * Callers:
 *     ??1?$ComPtr@VChunk@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x102AAF27 (--1-$ComPtr@VChunk@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@P.c)
 *     ??_GChunkElementIterator@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAEPAXI@Z @ 0x102AB3A0 (--_GChunkElementIterator@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredi.c)
 *     ??_EChunkView@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAEPAXI@Z @ 0x102AB3E0 (--_EChunkView@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PAUHST.c)
 *     ?Initialize@ChunkView@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QAEJPAU?$IIterator@PAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@456@@Z @ 0x102ACF36 (-Initialize@ChunkView@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicat.c)
 * Callees:
 *     ??1Chunk@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAE@XZ @ 0x102AAFC2 (--1Chunk@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PAUHSTRING_.c)
 */

signed __int32 __thiscall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Chunk::Release(
        int this)
{
  signed __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(this + 4));
  if ( !v2 && this )
  {
    Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Chunk::~Chunk((_DWORD *)this);
    operator delete((void *)this);
  }
  return v2;
}
