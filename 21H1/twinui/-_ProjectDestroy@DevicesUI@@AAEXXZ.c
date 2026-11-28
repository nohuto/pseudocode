/*
 * XREFs of ?_ProjectDestroy@DevicesUI@@AAEXXZ @ 0x1040410A
 * Callers:
 *     ?OnDestroy@DevicesUI@@UAEXXZ @ 0x10402910 (-OnDestroy@DevicesUI@@UAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall DevicesUI::_ProjectDestroy(DevicesUI *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 113);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v1 + 44))(
      *(_DWORD *)(*(_DWORD *)v1 + 44),
      v1,
      *((_DWORD *)this + 80));
}
