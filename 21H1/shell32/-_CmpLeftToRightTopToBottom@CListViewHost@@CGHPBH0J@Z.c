/*
 * XREFs of ?_CmpLeftToRightTopToBottom@CListViewHost@@CGHPBH0J@Z @ 0x69C03FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetItemGroup@CListViewHost@@UAGJHHPAH@Z @ 0x69C01F00 (-GetItemGroup@CListViewHost@@UAGJHHPAH@Z.c)
 */

int __stdcall CListViewHost::_CmpLeftToRightTopToBottom(int *p1, int *p2, LPARAM lParam)
{
  int v3; // edx
  int v4; // eax
  int v5; // ebx
  int v6; // edi
  int v7; // esi
  bool v8; // zf
  int v10; // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+14h] [ebp-18h]
  _DWORD v12[2]; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+20h] [ebp-Ch] BYREF
  int v14; // [esp+24h] [ebp-8h] BYREF

  v11 = lParam;
  v3 = *p1;
  v4 = lParam;
  v5 = -1;
  v13 = *p1;
  v6 = *p2;
  v7 = 0;
  v8 = (*(_DWORD *)(lParam + 492) & 0x200) == 0;
  v14 = -1;
  v10 = -1;
  if ( !v8 )
  {
    if ( CListViewHost::GetItemGroup((CListViewHost *)(lParam + 8), v3, 0, &v14) < 0
      || CListViewHost::GetItemGroup((CListViewHost *)(lParam + 8), v6, 0, &v10) < 0 )
    {
      return v7;
    }
    v5 = v14;
    v3 = v13;
    v4 = v11;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD, int, int, int *))(**(_DWORD **)(v4 + 512) + 180))(
    *(_DWORD *)(**(_DWORD **)(v4 + 512) + 180),
    *(_DWORD *)(v4 + 512),
    v3,
    v5,
    &v13);
  (*(void (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD *))(**(_DWORD **)(v11 + 512) + 180))(
    *(_DWORD *)(**(_DWORD **)(v11 + 512) + 180),
    *(_DWORD *)(v11 + 512),
    v6,
    v10,
    v12);
  v7 = v13 - v12[0];
  if ( v13 == v12[0] )
    return v14 - v12[1];
  return v7;
}
