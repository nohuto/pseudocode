/*
 * XREFs of ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVStubImmersiveApplication@@AAPBG@Z @ 0x102DA4B3
 * Callers:
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x102F0175 (_anonymous_namespace_--TerminateStickyApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0StubImmersiveApplication@@QAE@XZ @ 0x102DD80F (--0StubImmersiveApplication@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@StubImmersiveApplication@@QAEJPBG@Z @ 0x102E45C7 (-RuntimeClassInitialize@StubImmersiveApplication@@QAEJPBG@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
        StubImmersiveApplication **a1,
        const unsigned __int16 **a2)
{
  StubImmersiveApplication *v4; // eax
  int v5; // esi
  StubImmersiveApplication *v6; // eax
  StubImmersiveApplication *v7; // edi
  const unsigned __int16 *v9; // [esp-8h] [ebp-14h]
  StubImmersiveApplication *v10; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v4 = (StubImmersiveApplication *)operator new(0x18u);
  if ( !v4 )
    return -2147024882;
  v6 = StubImmersiveApplication::StubImmersiveApplication(v4);
  v9 = *a2;
  v7 = v6;
  v10 = v6;
  v5 = StubImmersiveApplication::RuntimeClassInitialize(v6, v9);
  if ( v5 >= 0 )
  {
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, StubImmersiveApplication *))(*(_DWORD *)v7 + 4))(
        *(_DWORD *)(*(_DWORD *)v7 + 4),
        v7);
    *a1 = v7;
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v5;
}
