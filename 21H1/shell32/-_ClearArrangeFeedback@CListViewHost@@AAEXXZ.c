/*
 * XREFs of ?_ClearArrangeFeedback@CListViewHost@@AAEXXZ @ 0x699769D7
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetHeaderFlags@@YGXPAUHWND__@@III@Z @ 0x69976A6C (-SetHeaderFlags@@YGXPAUHWND__@@III@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CListViewHost::_ClearArrangeFeedback(CListViewHost *this)
{
  unsigned int v2; // ecx
  unsigned int v3; // edi
  unsigned int i; // esi
  int v5; // [esp-8h] [ebp-20h]
  LPARAM v6; // [esp+0h] [ebp-18h]
  unsigned int v7; // [esp+0h] [ebp-18h]
  unsigned int v8; // [esp+4h] [ebp-14h]
  HWND hWnd; // [esp+10h] [ebp-8h] BYREF

  v5 = *((_DWORD *)this + 128);
  if ( (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v5 + 260))(*(_DWORD *)(*(_DWORD *)v5 + 260), v5, &hWnd) >= 0 )
  {
    v3 = SendMessageW(hWnd, 0x1200u, 0LL, v6);
    for ( i = 0; i < v3; ++i )
      SetHeaderFlags(0, v2, v7, v8);
  }
  (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 128) + 112))(
    *(_DWORD *)(**((_DWORD **)this + 128) + 112),
    *((_DWORD *)this + 128),
    -1);
}
