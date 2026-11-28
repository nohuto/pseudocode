/*
 * XREFs of ?GetClient@CBaseBar@@UAGJPAPAUIUnknown@@@Z @ 0x69CDC030
 * Callers:
 *     ?GetClient@CMenuDeskBar@@UAGJPAPAUIUnknown@@@Z @ 0x69CD16D0 (-GetClient@CMenuDeskBar@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CBaseBar::GetClient(CBaseBar *this, struct IUnknown **a2)
{
  int v2; // ecx

  *a2 = (struct IUnknown *)*((_DWORD *)this + 6);
  v2 = *((_DWORD *)this + 6);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
    v2 = *((_DWORD *)this + 6);
  }
  return v2 != 0 ? 0 : -2147467259;
}
