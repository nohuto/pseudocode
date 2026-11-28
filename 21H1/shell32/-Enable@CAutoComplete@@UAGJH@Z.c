/*
 * XREFs of ?Enable@CAutoComplete@@UAGJH@Z @ 0x69BA0DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 */

int __stdcall CAutoComplete::Enable(CAutoComplete *this, int a2)
{
  unsigned int v2; // eax
  int v3; // ecx
  int v4; // edi
  bool v5; // zf

  v2 = *((_DWORD *)this + 270);
  v3 = *((_DWORD *)this + 9);
  v4 = (v2 >> 2) & 1;
  if ( a2 )
  {
    *((_DWORD *)this + 270) = v2 & 0xFFFFFFFB;
    if ( v3 )
      *(_DWORD *)(v3 + 12) = 0;
  }
  else
  {
    *((_DWORD *)this + 270) = v2 | 4;
    if ( v3 )
    {
      v5 = *(_DWORD *)(v3 + 16) == 0;
      *(_DWORD *)(v3 + 12) = 1;
      if ( !v5 )
        SetEvent(*(HANDLE *)(v3 + 16));
      CAutoComplete::_HideDropDown(this);
    }
  }
  return v4;
}
