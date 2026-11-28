/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryKnownGameList@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A85E0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100A85AC (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCQueryKnownGameList@@AAPBG@Z @ 0x100B34DB (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCQueryKnownGa.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YGJPAPAUIQueryKnownGameList@1@PBG@Z @ 0x100B6C47 (-CreateQueryKnownGameListInstance@KnownGameList@@YGJPAPAUIQueryKnownGameList@1@PBG@Z.c)
 *     ??1?$ComPtr@VCQueryKnownGameList@@@WRL@Microsoft@@QAE@XZ @ 0x101E1031 (--1-$ComPtr@VCQueryKnownGameList@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ??_GCQueryKnownGameList@@UAEPAXI@Z @ 0x100A8650 (--_GCQueryKnownGameList@@UAEPAXI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IQueryKnownGameList>::Release(
        CQueryKnownGameList *a1)
{
  unsigned int v1; // ebx
  void *(__thiscall *v2)(CQueryKnownGameList *__hidden, unsigned int); // edi
  Microsoft::WRL::Details *v4; // [esp+0h] [ebp-8h]
  volatile int *v5; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v4, v5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(CQueryKnownGameList *__hidden, unsigned int))(*(_DWORD *)a1 + 68);
      if ( v2 == CQueryKnownGameList::`scalar deleting destructor' )
        CQueryKnownGameList::`scalar deleting destructor'(a1, 1u);
      else
        v2(a1, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
