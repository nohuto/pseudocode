/*
 * XREFs of ?ApplyValues@CRecycleBinData@@QAEXXZ @ 0x69C263A2
 * Callers:
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26E90 (-_OnApply@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CRecycleBinData::ApplyValues(CRecycleBinData *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 3);
  if ( *((_DWORD *)this + 5) != v2 )
  {
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**(_DWORD **)this + 92))(
           *(_DWORD *)(**(_DWORD **)this + 92),
           *(_DWORD *)this,
           v2 << 20,
           (unsigned __int64)v2 >> 12) < 0 )
      *((_DWORD *)this + 3) = *((_DWORD *)this + 5);
    else
      *((_DWORD *)this + 5) = *((_DWORD *)this + 3);
  }
  if ( *((_DWORD *)this + 6) != *((_DWORD *)this + 4) )
  {
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)this + 100))(
           *(_DWORD *)(**(_DWORD **)this + 100),
           *(_DWORD *)this,
           *((_DWORD *)this + 4)) < 0 )
      *((_DWORD *)this + 4) = *((_DWORD *)this + 6);
    else
      *((_DWORD *)this + 6) = *((_DWORD *)this + 4);
  }
}
