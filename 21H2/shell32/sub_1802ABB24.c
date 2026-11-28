/*
 * XREFs of sub_1802ABB24 @ 0x1802ABB24
 * Callers:
 *     sub_1802A9790 @ 0x1802A9790 (sub_1802A9790.c)
 * Callees:
 *     sub_1802A975C @ 0x1802A975C (sub_1802A975C.c)
 *     sub_1802A9A6C @ 0x1802A9A6C (sub_1802A9A6C.c)
 *     sub_1802AAB94 @ 0x1802AAB94 (sub_1802AAB94.c)
 *     sub_1802AAD38 @ 0x1802AAD38 (sub_1802AAD38.c)
 *     sub_1802AADC0 @ 0x1802AADC0 (sub_1802AADC0.c)
 *     sub_1802AC31C @ 0x1802AC31C (sub_1802AC31C.c)
 *     sub_1802AC6E8 @ 0x1802AC6E8 (sub_1802AC6E8.c)
 *     sub_1802AC790 @ 0x1802AC790 (sub_1802AC790.c)
 *     sub_1802AD220 @ 0x1802AD220 (sub_1802AD220.c)
 *     sub_1802AD2BC @ 0x1802AD2BC (sub_1802AD2BC.c)
 *     sub_1802AD358 @ 0x1802AD358 (sub_1802AD358.c)
 *     sub_1802AD3C0 @ 0x1802AD3C0 (sub_1802AD3C0.c)
 *     sub_1802AD444 @ 0x1802AD444 (sub_1802AD444.c)
 *     sub_1802AD4F4 @ 0x1802AD4F4 (sub_1802AD4F4.c)
 */

__int64 __fastcall sub_1802ABB24(__int64 a1, HWND a2, unsigned int a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  HWND DlgItem; // rax
  __int64 v14; // rax
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  int v20; // eax

  v5 = 0LL;
  if ( a3 > 0x464 )
  {
    v15 = a3 - 1125;
    if ( !v15 )
    {
      sub_1802A9A6C(*(HWND *)(a1 + 72), a5);
      return v5;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          sub_1802AADC0(*(_QWORD *)(a1 + 80), (WCHAR *)a5);
          return v5;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          sub_1802AAB94(*(_QWORD *)(a1 + 80), (const WCHAR *)a5);
          return v5;
        }
        if ( v19 != 1 )
          return v5;
        if ( a4 )
          v20 = sub_1802AD220(a1, a5);
        else
          v20 = sub_1802AD2BC(a1, a5);
LABEL_32:
        LOBYTE(v5) = v20 >= 0;
        return v5;
      }
      if ( a4 )
      {
        v20 = sub_1802AD3C0(a1, a5);
        goto LABEL_32;
      }
    }
    else if ( a4 )
    {
      v20 = sub_1802AD358(a1, a5);
      goto LABEL_32;
    }
    v20 = sub_1802AD444(a1, a5);
    goto LABEL_32;
  }
  if ( a3 == 1124 )
  {
    sub_1802AAD38(*(_QWORD *)(a1 + 80), (CHAR *)a5);
    return v5;
  }
  v8 = a3 - 2;
  if ( !v8 )
  {
    sub_1802AC6E8();
    sub_1802A975C(*(_QWORD *)(a1 + 80), 5LL, 0LL);
    return v5;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    sub_1802AD4F4(a1, a2, (unsigned __int16)a5, WORD1(a5));
    return v5;
  }
  v10 = v9 - 11;
  if ( !v10 )
  {
    LOWORD(a4) = 2;
    return sub_1802AC31C(a1, a2, (unsigned __int16)a4);
  }
  v11 = v10 - 20;
  if ( !v11 )
  {
    v14 = 1LL;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 24) = *(_DWORD *)(a1 + 108);
      *(_DWORD *)(a5 + 28) = *(_DWORD *)(a1 + 112);
      return 0LL;
    }
    return v14;
  }
  v12 = v11 - 236;
  if ( v12 )
  {
    if ( v12 != 1 )
      return v5;
    return sub_1802AC31C(a1, a2, (unsigned __int16)a4);
  }
  sub_1802AC790();
  DlgItem = GetDlgItem(a2, 1);
  LOBYTE(v5) = SetFocus(DlgItem) == 0LL;
  return v5;
}
