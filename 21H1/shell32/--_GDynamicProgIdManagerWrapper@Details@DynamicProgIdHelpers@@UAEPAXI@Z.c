/*
 * XREFs of ??_GDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAEPAXI@Z @ 0x69988CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAE@XZ @ 0x69988752 (--1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAE@XZ.c)
 */

DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *__thiscall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`scalar deleting destructor'(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this,
        char a2)
{
  DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::~DynamicProgIdManagerWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
