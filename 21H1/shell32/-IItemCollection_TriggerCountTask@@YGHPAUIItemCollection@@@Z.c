/*
 * XREFs of ?IItemCollection_TriggerCountTask@@YGHPAUIItemCollection@@@Z @ 0x6996AB45
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA (-_PrimeCollection@CListViewHost@@AAEJXZ.c)
 *     ?_CreateCollection@CViewGroup@@AAEJPAUIResultShape@@PAUHWND__@@@Z @ 0x69C04111 (-_CreateCollection@CViewGroup@@AAEJPAUIResultShape@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IItemCollection_TriggerCountTask(int *this)
{
  BOOL result; // eax
  int v2; // esi
  _BYTE v3[4]; // [esp+0h] [ebp-10h] BYREF
  _BYTE v4[4]; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h] BYREF

  result = 0;
  if ( this )
  {
    v2 = *this;
    v5 = 0;
    (*(void (__thiscall **)(_DWORD, int *, _DWORD, _DWORD, _BYTE *, int *, _BYTE *))(v2 + 16))(
      *(_DWORD *)(v2 + 16),
      this,
      0,
      0,
      v3,
      &v5,
      v4);
    return v5 == 0;
  }
  return result;
}
