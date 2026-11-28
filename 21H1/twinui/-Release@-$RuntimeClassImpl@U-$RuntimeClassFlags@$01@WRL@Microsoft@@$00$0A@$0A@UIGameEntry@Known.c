/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100B6710
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100AB118 (-InternalRelease@-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPAPAUIGameEntry@KnownGameList@@$$QAPAU34@@Z @ 0x100E7B04 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(
        void *a1)
{
  unsigned int result; // eax
  CGameEntry *(__thiscall *v2)(CGameEntry *, char); // ebx
  void *v3; // [esp-8h] [ebp-10h]
  Microsoft::WRL::Details *v4; // [esp+0h] [ebp-8h]
  volatile int *v5; // [esp+4h] [ebp-4h]

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(v4, v5);
  if ( !result )
  {
    if ( a1 )
    {
      v2 = *(CGameEntry *(__thiscall **)(CGameEntry *, char))(*(_DWORD *)a1 + 44);
      if ( v2 == CGameEntry::`vector deleting destructor' )
      {
        v3 = (void *)*((_DWORD *)a1 + 12);
        *(_DWORD *)a1 = &CGameEntry::`vftable';
        operator delete[](v3);
        operator delete[](*((void **)a1 + 11));
        operator delete[](*((void **)a1 + 10));
        *((_DWORD *)a1 + 2) = -1073741823;
        operator delete(a1);
      }
      else
      {
        v2((CGameEntry *)a1, 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
    return 0;
  }
  return result;
}
