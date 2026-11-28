/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77b680c551cb85432bddd5f00ebd9d49_____lambda_77b680c551cb85432bddd5f00ebd9d49___ @ 0x10140DF3
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_77b680c551cb85432bddd5f00ebd9d49___ @ 0x10140EE2 (Windows--Internal--ComTaskPool--QueueTask__lambda_77b680c551cb85432bddd5f00ebd9d49___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD **__thiscall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77b680c551cb85432bddd5f00ebd9d49_____lambda_77b680c551cb85432bddd5f00ebd9d49___(
        _DWORD **this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi

  *this = 0;
  v2 = operator new(0x10u);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v2);
    *v3 = &off_1000DE64;
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*this);
    *this = v3;
  }
  return this;
}
