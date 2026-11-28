/*
 * XREFs of ??_GEventTargetArray@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x69BC8020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1EventTargetArray@Details@WRL@Microsoft@@UAE@XZ @ 0x69BC794D (--1EventTargetArray@Details@WRL@Microsoft@@UAE@XZ.c)
 */

Microsoft::WRL::Details::EventTargetArray *__thiscall Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor'(
        Microsoft::WRL::Details::EventTargetArray *this,
        char a2)
{
  Microsoft::WRL::Details::EventTargetArray::~EventTargetArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
