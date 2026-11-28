/*
 * XREFs of ?_SetTileViewInfo@CListViewHost@@AAEXXZ @ 0x69C05F41
 * Callers:
 *     ?_OnPreViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z @ 0x69969A5A (-_OnPreViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CListViewHost::_SetTileViewInfo(CListViewHost *this)
{
  int v2; // edx
  unsigned int v3; // eax
  int v4; // eax
  unsigned int v5[2]; // [esp+8h] [ebp-30h] BYREF
  int v6; // [esp+10h] [ebp-28h]
  unsigned int v7; // [esp+14h] [ebp-24h]
  int v8; // [esp+18h] [ebp-20h]
  int v9; // [esp+1Ch] [ebp-1Ch]
  int v10; // [esp+20h] [ebp-18h]
  int v11; // [esp+24h] [ebp-14h]
  int v12; // [esp+28h] [ebp-10h]
  int v13; // [esp+2Ch] [ebp-Ch]
  unsigned int v14; // [esp+30h] [ebp-8h] BYREF

  v7 = 0;
  v8 = 0;
  v5[0] = 40;
  v5[1] = 7;
  v12 = 6;
  v2 = *((_DWORD *)this + 153) & 0x2000000;
  v9 = v2 != 0 ? 20 : 2;
  v10 = 1;
  v11 = 1;
  v13 = 1;
  if ( v2 )
  {
    v6 = 4;
  }
  else
  {
    v3 = *((_DWORD *)this + 159);
    if ( v3 )
    {
      v6 = 17;
    }
    else
    {
      v4 = *((_DWORD *)this + 156);
      v6 = 24;
      (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v4 + 88))(
        *(_DWORD *)(*(_DWORD *)v4 + 88),
        v4,
        &v14);
      v3 = 20 * v14;
    }
    v7 = v3;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 128) + 456))(
    *(_DWORD *)(**((_DWORD **)this + 128) + 456),
    *((_DWORD *)this + 128),
    v5);
}
