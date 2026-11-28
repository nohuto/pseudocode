/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_197dd5c001f45ef6b692db8215523abe_____lambda_197dd5c001f45ef6b692db8215523abe___ @ 0x698D50B3
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_197dd5c001f45ef6b692db8215523abe___ @ 0x698D5052 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_197dd5c001f45ef6b692db8215523abe___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_197dd5c001f45ef6b692db8215523abe_____lambda_197dd5c001f45ef6b692db8215523abe___(
        _DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi

  *this = 0;
  v2 = operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v2);
    *v3 = &off_6981C808;
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*this);
    *this = v3;
  }
  return this;
}
