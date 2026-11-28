/*
 * XREFs of ?ShowMountErrorDialog@@YGXJPAUIShellItemArray@@PAUHWND__@@@Z @ 0x69B95441
 * Callers:
 *     ?MountThreadProc@@YGKPAX@Z @ 0x69B951B0 (-MountThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge ShowMountErrorDialog(int a1@<edx>, int a2@<ecx>, HWND hWnd, struct IShellItemArray *a4, HWND a5)
{
  int v6; // ecx
  unsigned int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // [esp+8h] [ebp-8h] BYREF

  v6 = 0;
  v7 = 0;
  while ( a2 != dword_69889F90[v7] )
  {
    v7 += 3;
    ++v6;
    if ( v7 >= 33 )
      goto LABEL_6;
  }
  v8 = 3 * v6;
  v9 = dword_69889F94[3 * v6];
  v10 = dword_69889F98[v8];
  if ( v10 )
  {
LABEL_12:
    _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)(unsigned __int16)v9, (LPCWSTR)(unsigned __int16)v10, 0x10u);
    return;
  }
LABEL_6:
  if ( a2 >= 0 )
    return;
  if ( a2 != -2147467259 )
  {
    LOWORD(v9) = 32049;
    LOWORD(v10) = 32048;
    goto LABEL_12;
  }
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 28))(
         *(_DWORD *)(*(_DWORD *)a1 + 28),
         a1,
         &v11) >= 0
    && v11 > 1 )
  {
    LOWORD(v9) = 32056;
    LOWORD(v10) = 32057;
    goto LABEL_12;
  }
}
