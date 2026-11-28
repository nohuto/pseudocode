/*
 * XREFs of ??_GCDUINativeHwndHost@@UAEPAXI@Z @ 0x103C01D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CDUINativeHwndHost *__thiscall CDUINativeHwndHost::`scalar deleting destructor'(CDUINativeHwndHost *this, char a2)
{
  DirectUI::NativeHWNDHost::~NativeHWNDHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
