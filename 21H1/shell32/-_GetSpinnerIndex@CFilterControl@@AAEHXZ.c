/*
 * XREFs of ?_GetSpinnerIndex@CFilterControl@@AAEHXZ @ 0x69A5424A
 * Callers:
 *     ?OnItemFocused@CFilterControl@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@1@Z @ 0x69A531F0 (-OnItemFocused@CFilterControl@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CFilterControl::_GetSpinnerIndex(CFilterControl *this)
{
  int v2; // ecx
  int v3; // eax
  unsigned int v5; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v6; // [esp+Ch] [ebp-8h] BYREF

  v5 = 0;
  v2 = *((_DWORD *)this + 24);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2, &v5);
  v6 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3
    && ((*(void (__thiscall **)(_DWORD, int, int, _DWORD, unsigned int *))(*(_DWORD *)v3 + 36))(
          *(_DWORD *)(*(_DWORD *)v3 + 36),
          v3,
          1,
          0,
          &v6),
        v6 > v5) )
  {
    return v6 - 1;
  }
  else
  {
    return -1;
  }
}
