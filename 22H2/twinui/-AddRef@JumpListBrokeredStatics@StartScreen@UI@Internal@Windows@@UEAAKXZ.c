/*
 * XREFs of ?AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAKXZ @ 0x180085B60
 * Callers:
 *     ??$CreateActivationFactory@VJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800886F0 (--$CreateActivationFactory@VJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@@Details@WR.c)
 *     ?AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAKXZ @ 0x1800EE5C0 (-AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800C1B00 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::AddRef(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        volatile int *a2)
{
  unsigned int v2; // eax
  __int64 v3; // r10
  unsigned int v4; // ebx

  v2 = Microsoft::WRL::Details::SafeUnknownIncrementReference(
         (Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *)((char *)this + 36),
         a2);
  v4 = v2;
  if ( (*(_BYTE *)(v3 + 56) & 4) == 0 && v2 == 2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v4;
}
