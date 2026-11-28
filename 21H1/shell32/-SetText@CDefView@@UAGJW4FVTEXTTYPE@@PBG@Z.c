/*
 * XREFs of ?SetText@CDefView@@UAGJW4FVTEXTTYPE@@PBG@Z @ 0x69A458C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

int __stdcall CDefView::SetText(CDefView *this, enum FVTEXTTYPE a2, const unsigned __int16 *psz)
{
  int v3; // edi
  int v4; // ecx

  v3 = -2147467259;
  if ( a2 == FVST_EMPTYTEXT )
  {
    if ( Str_SetPtrW((LPWSTR *)this + 159, psz) )
    {
      v4 = *((_DWORD *)this + 194);
      v3 = 0;
      if ( v4 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 160))(
          *(_DWORD *)(*(_DWORD *)v4 + 160),
          *((_DWORD *)this + 194));
    }
    else
    {
      return -2147024882;
    }
  }
  return v3;
}
