/*
 * XREFs of ??_GCActivationErrorPopupCommand@@UAEPAXI@Z @ 0x101A9E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CActivationErrorPopupCommand *__thiscall CActivationErrorPopupCommand::`scalar deleting destructor'(
        CActivationErrorPopupCommand *this,
        char a2)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 3);
  if ( v3 )
  {
    *((_DWORD *)this + 3) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
