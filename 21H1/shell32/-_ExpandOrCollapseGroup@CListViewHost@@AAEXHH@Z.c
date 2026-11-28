/*
 * XREFs of ?_ExpandOrCollapseGroup@CListViewHost@@AAEXHH@Z @ 0x69C048DA
 * Callers:
 *     ?CollapseAllGroups@CListViewHost@@UAGJXZ @ 0x69C016C0 (-CollapseAllGroups@CListViewHost@@UAGJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UAGJXZ @ 0x69C01990 (-ExpandAllGroups@CListViewHost@@UAGJXZ.c)
 *     ?InvokeSelectionContextMenu@CListViewHost@@UAGJH@Z @ 0x69C028B0 (-InvokeSelectionContextMenu@CListViewHost@@UAGJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CListViewHost::_ExpandOrCollapseGroup(CListViewHost *this, int a2, int a3)
{
  int v4; // ecx
  size_t v5; // [esp-4h] [ebp-DCh]
  size_t v6; // [esp-4h] [ebp-DCh]
  _DWORD v7[24]; // [esp+10h] [ebp-C8h] BYREF
  _DWORD v8[8]; // [esp+70h] [ebp-68h] BYREF
  int v9; // [esp+90h] [ebp-48h]

  LODWORD(v5) = 96;
  memset(v8, 0, v5);
  v4 = *((_DWORD *)this + 128);
  v8[0] = 96;
  v8[1] = 4;
  v8[7] = 9;
  if ( (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD *))(*(_DWORD *)v4 + 396))(
         *(_DWORD *)(*(_DWORD *)v4 + 396),
         v4,
         1,
         a2,
         v8) >= 0
    && (v9 & 8) != 0
    && (a3 != 0) == (v9 & 1) )
  {
    LODWORD(v6) = 96;
    memset(v7, 0, v6);
    v7[0] = 96;
    v7[1] = 4;
    v7[7] = 1;
    v7[8] = a3 == 0;
    (*(void (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD *))(**((_DWORD **)this + 128) + 400))(
      *(_DWORD *)(**((_DWORD **)this + 128) + 400),
      *((_DWORD *)this + 128),
      1,
      a2,
      v7);
  }
}
