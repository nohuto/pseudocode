/*
 * XREFs of ??_E?$EventInvocationContext@$00@details@wil@@UAEPAXI@Z @ 0x102CB7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$EventInvocationContext@$00@details@wil@@UAE@XZ @ 0x102CA95B (--1-$EventInvocationContext@$00@details@wil@@UAE@XZ.c)
 */

int *__thiscall wil::details::EventInvocationContext<1>::`vector deleting destructor'(int *this, char a2)
{
  wil::details::EventInvocationContext<1>::~EventInvocationContext<1>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
