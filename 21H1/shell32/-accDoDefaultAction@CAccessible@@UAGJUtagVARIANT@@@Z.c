/*
 * XREFs of ?accDoDefaultAction@CAccessible@@UAGJUtagVARIANT@@@Z @ 0x69CDD760
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAccessible::accDoDefaultAction(CAccessible *this, struct tagVARIANT a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v6; // ecx
  int v7; // ecx
  WPARAM v8; // [esp-8h] [ebp-28h]
  LPARAM v9; // [esp+0h] [ebp-20h]
  struct tagVARIANT v10; // [esp+Ch] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 18) >> 1;
  v10 = a2;
  v3 = (v2 & 7) - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 2 )
      {
        HIDWORD(v8) = 320;
        LODWORD(v8) = *((_DWORD *)this + 15);
        if ( (unsigned int)SendMessageW((HWND)*(_DWORD *)(*((_DWORD *)this + 13) + 8), 0x45Eu, v8, v9) )
          return 0;
      }
    }
    else
    {
      v6 = *((_DWORD *)this + 11);
      if ( v6 )
        return (*(int (__thiscall **)(_DWORD, int, struct tagVARIANT *))(*(_DWORD *)v6 + 32))(
                 *(_DWORD *)(*(_DWORD *)v6 + 32),
                 v6,
                 &v10);
    }
  }
  else
  {
    v7 = *((_DWORD *)this + 5);
    if ( v7 )
      return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG))(*(_DWORD *)v7 + 100))(
               *(_DWORD *)(*(_DWORD *)v7 + 100),
               v7,
               *(_DWORD *)&v10.vt,
               v10.decVal.Hi32,
               v10.lVal,
               v10.cyVal.Hi);
  }
  return -2147352573;
}
