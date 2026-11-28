/*
 * XREFs of ?_OnOK@CBrowseForFolder@@AAEHXZ @ 0x69ABDEC8
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AAEHPAUHWND__@@H0I@Z @ 0x69ABD6B0 (-_OnCommand@CBrowseForFolder@@AAEHPAUHWND__@@H0I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z @ 0x69ABE507 (-_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z @ 0x69ABE5AC (-_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z.c)
 */

BOOL __thiscall CBrowseForFolder::_OnOK(CBrowseForFolder *this)
{
  int v2; // ebx
  int v3; // eax
  int v4; // ecx
  unsigned int v6; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-10h]
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    if ( *((_DWORD *)this + 8) )
    {
      v2 = -2147467259;
    }
    else
    {
      if ( *((_DWORD *)this + 7) )
        v3 = CBrowseForFolder::_ProcessEditChangeOnOK(this, (int)this);
      else
        v3 = CBrowseForFolder::_OnTreeSelectChange(this, 0);
      v2 = v3;
      if ( v3 >= 0 )
      {
        if ( *(_DWORD *)(*((_DWORD *)this + 11) + 8) )
        {
          v4 = *((_DWORD *)this + 6);
          if ( v4 )
          {
            if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, LPVOID *))(*(_DWORD *)v4 + 20))(
                   *(_DWORD *)(*(_DWORD *)v4 + 20),
                   v4,
                   0,
                   &pv) >= 0 )
            {
              StringCchCopyW(260, *(char **)(*((_DWORD *)this + 11) + 8), (unsigned __int16 *)pv, v6, v7);
              CoTaskMemFree(pv);
            }
          }
        }
      }
    }
  }
  return v2 == 0;
}
