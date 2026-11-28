/*
 * XREFs of ?EditItemLabel@CListViewHost@@UAGJPBUtagLCITEM@@PBUtagPOINT@@@Z @ 0x69C017F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z @ 0x6992BC0D (-_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z @ 0x69976FE1 (-_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ @ 0x69C0587B (-_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ.c)
 */

int __stdcall CListViewHost::EditItemLabel(HWND *this, const struct tagLCITEM *a2, const struct tagPOINT *a3)
{
  int v3; // eax
  int result; // eax
  int (__thiscall *v5)(_DWORD, HWND, _DWORD, _DWORD, int, int); // ecx
  int (__thiscall *v6)(_DWORD, HWND, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  uintptr_t StackCookie; // [esp+28h] [ebp-24h] BYREF
  tagPOINT Point; // [esp+30h] [ebp-1Ch] BYREF
  int v9; // [esp+38h] [ebp-14h]
  unsigned int v10; // [esp+3Ch] [ebp-10h]
  int v11; // [esp+40h] [ebp-Ch]
  unsigned int v12; // [esp+44h] [ebp-8h]

  StackCookie = -1LL;
  if ( a2 )
  {
    v3 = CListViewHost::_IndexFromLCITEM((CListViewHost *)(this - 9), a2);
    if ( v3 != -1 )
      CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)(this - 9), v3, (struct tagLVITEMINDEX *)&StackCookie);
  }
  else if ( a3 )
  {
    Point.y = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    Point = *a3;
    ScreenToClient(this[112], &Point);
    (*(void (__thiscall **)(_DWORD, HWND, tagPOINT *))(*(_DWORD *)this[119] + 148))(
      *(_DWORD *)(*(_DWORD *)this[119] + 148),
      this[119],
      &Point);
    if ( (v9 & 0xF3000000) != 0 )
      (*(void (__thiscall **)(_DWORD, HWND, _DWORD, _DWORD, int, uintptr_t *))(*(_DWORD *)this[119] + 164))(
        *(_DWORD *)(*(_DWORD *)this[119] + 164),
        this[119],
        StackCookie,
        HIDWORD(StackCookie),
        2,
        &StackCookie);
    else
      StackCookie = __PAIR64__(v12, v10);
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, HWND, int, int, int, uintptr_t *))(*(_DWORD *)this[119] + 164))(
      *(_DWORD *)(*(_DWORD *)this[119] + 164),
      this[119],
      -1,
      -1,
      2,
      &StackCookie);
  }
  result = -2147467259;
  if ( (_DWORD)StackCookie != -1 )
  {
    CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)(this - 9));
    v5 = *(int (__thiscall **)(_DWORD, HWND, _DWORD, _DWORD, int, int))(*(_DWORD *)this[119] + 80);
    result = v5(v5, this[119], StackCookie, HIDWORD(StackCookie), 3, 3);
    if ( result >= 0 )
    {
      v6 = *(int (__thiscall **)(_DWORD, HWND, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this[119] + 220);
      return v6(v6, this[119], StackCookie, HIDWORD(StackCookie), 0, 0);
    }
  }
  return result;
}
