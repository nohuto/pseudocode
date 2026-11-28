/*
 * XREFs of ?InitCollection@CViewGroup@@QAEJPAUIResultShape@@PAUHWND__@@@Z @ 0x69C02823
 * Callers:
 *     ?CViewGroup_CreateInstance@@YGJPAVCListViewHost@@PAUIItem@@PAUIResultShape@@PAUHWND__@@PAPAVCViewGroup@@@Z @ 0x69C01580 (-CViewGroup_CreateInstance@@YGJPAVCListViewHost@@PAUIItem@@PAUIResultShape@@PAUHWND__@@PAPAVCVie.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WrapSinkAndAdviseItem@16 @ 0x6992E31D (_WrapSinkAndAdviseItem@16.c)
 *     ?_CreateCollection@CViewGroup@@AAEJPAUIResultShape@@PAUHWND__@@@Z @ 0x69C04111 (-_CreateCollection@CViewGroup@@AAEJPAUIResultShape@@PAUHWND__@@@Z.c)
 */

int __thiscall CViewGroup::InitCollection(CViewGroup *this, IUnknown *punk, HWND a3)
{
  int v4; // eax
  int v5; // edi

  v4 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 28))(
         *(_DWORD *)(**((_DWORD **)this + 4) + 28),
         *((_DWORD *)this + 4));
  v5 = v4;
  if ( !v4 )
    return CViewGroup::_CreateCollection(this, (struct IResultShape *)punk, a3);
  if ( v4 == 1 )
  {
    v5 = WrapSinkAndAdviseItem(*((_DWORD *)this + 4), (int)this + 4, (int)a3, (_DWORD *)this + 10);
    if ( v5 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 4) + 32))(
        *(_DWORD *)(**((_DWORD **)this + 4) + 32),
        *((_DWORD *)this + 4),
        1,
        0);
      *((_DWORD *)this + 9) = a3;
      IUnknown_Set((IUnknown **)this + 8, punk);
    }
  }
  return v5;
}
