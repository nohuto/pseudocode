/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumerateEntries@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100B6A80
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIEnumerateEntries@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100B69A1 (-InternalRelease@-$ComPtr@UIEnumerateEntries@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AAPAEAAK@Details@WRL@Microsoft@@YGJPAPAVCEnumerateEntries@@AAPAEAAK@Z @ 0x100B69C5 (--$MakeAndInitialize@VCEnumerateEntries@@V1@AAPAEAAK@Details@WRL@Microsoft@@YGJPAPAVCEnumerateEn.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 * Callees:
 *     ??_ECEnumerateEntries@@UAEPAXI@Z @ 0x100B6AF0 (--_ECEnumerateEntries@@UAEPAXI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release(
        CEnumerateEntries *a1)
{
  unsigned int v1; // ebx
  void *(__thiscall *v2)(CEnumerateEntries *__hidden, unsigned int); // edi
  Microsoft::WRL::Details *v4; // [esp+0h] [ebp-8h]
  volatile int *v5; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v4, v5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(CEnumerateEntries *__hidden, unsigned int))(*(_DWORD *)a1 + 16);
      if ( v2 == CEnumerateEntries::`vector deleting destructor' )
        CEnumerateEntries::`vector deleting destructor'(a1, 1u);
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
