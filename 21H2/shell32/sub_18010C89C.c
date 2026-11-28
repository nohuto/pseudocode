/*
 * XREFs of sub_18010C89C @ 0x18010C89C
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A2AF0 @ 0x1802A2AF0 (sub_1802A2AF0.c)
 */

int __fastcall sub_18010C89C(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  HWND ShellWindow; // rax
  __int64 v7; // rax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]

  ShellWindow = GetShellWindow();
  LODWORD(v7) = IsWindowVisible(ShellWindow);
  if ( !(_DWORD)v7 || !a3 || *(_DWORD *)(a3 + 4) != 6 || !*(_QWORD *)(a3 + 24) || a2 > 0x8006 )
    return v7;
  v8 = a2 - 32769;
  if ( !v8 )
    goto LABEL_21;
  v9 = v8 - 1;
  if ( !v9 || (v10 = v9 - 2) == 0 )
  {
LABEL_20:
    v13 = 0;
    goto LABEL_22;
  }
  if ( v10 != 2 )
    return v7;
  v11 = 0x11D1C9AF50708874LL - *(_QWORD *)(a3 + 32);
  if ( *(_QWORD *)(a3 + 32) == 0x11D1C9AF50708874LL )
    v11 = 0x326DA0C9A000EF8FLL - *(_QWORD *)(a3 + 40);
  if ( !v11 )
  {
LABEL_21:
    v13 = 1;
LABEL_22:
    v16 = 0LL;
    v15 = a1 + 64;
    do
    {
      LODWORD(v7) = sub_1802A2AF0(&v15);
      if ( !(_DWORD)v7 )
        break;
      LODWORD(v7) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v16 + 8) + 64LL))(
                      *(_QWORD *)(v16 + 8),
                      v13,
                      *(_QWORD *)(a3 + 24));
    }
    while ( (_DWORD)v7 );
    return v7;
  }
  v12 = 0x11D20BA8AE2EED10LL - *(_QWORD *)(a3 + 32);
  if ( *(_QWORD *)(a3 + 32) == 0x11D20BA8AE2EED10LL )
    v12 = 0x326DA0C9A000FB8FLL - *(_QWORD *)(a3 + 40);
  if ( !v12 )
    goto LABEL_20;
  v7 = 0x11D1D0CB9A8C3D68LL - *(_QWORD *)(a3 + 32);
  if ( *(_QWORD *)(a3 + 32) == 0x11D1D0CB9A8C3D68LL )
    v7 = 0x326DA0C9A000EF8FLL - *(_QWORD *)(a3 + 40);
  if ( !v7 )
    goto LABEL_20;
  return v7;
}
