/*
 * XREFs of ?_KillIntervalTimer@CUserEventTimer@@AAEXXZ @ 0x69B9F646
 * Callers:
 *     ??_GCUserEventTimer@@EAEPAXI@Z @ 0x69B9F220 (--_GCUserEventTimer@@EAEPAXI@Z.c)
 *     ?KillUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@K@Z @ 0x69B9F3B0 (-KillUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@K@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CUserEventTimer::_KillIntervalTimer(CUserEventTimer *this)
{
  _DWORD *v2; // eax
  UINT_PTR v3; // [esp-4h] [ebp-8h]

  if ( *((_DWORD *)this + 3) )
  {
    v2 = (_DWORD *)*((_DWORD *)this + 2);
    if ( v2 )
    {
      if ( !*v2 )
      {
        LODWORD(v3) = *((_DWORD *)this + 3);
        KillTimer(*((HWND *)this + 4), v3);
        *((_DWORD *)this + 3) = 0;
      }
    }
  }
}
