/*
 * XREFs of ?_SetItemPosition@CListViewHost@@AAEXHHH@Z @ 0x6995C169
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PBUtagPOINT@@@Z @ 0x6995C130 (-SetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PBUtagPOINT@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AAEHPAVCListViewHost@@@Z @ 0x69C5B935 (-_SyncPositions@CLegacyViewState@@AAEHPAVCListViewHost@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CListViewHost::_SetItemPosition(CListViewHost *this, unsigned int a2, int a3, int a4)
{
  _DWORD v4[2]; // [esp+4h] [ebp-Ch] BYREF

  *((_DWORD *)this + 123) |= 1u;
  v4[0] = a3;
  v4[1] = a4;
  (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD *))(**((_DWORD **)this + 128) + 184))(
    *(_DWORD *)(**((_DWORD **)this + 128) + 184),
    *((_DWORD *)this + 128),
    a2,
    v4);
}
