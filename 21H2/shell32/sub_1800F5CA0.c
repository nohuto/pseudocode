/*
 * XREFs of sub_1800F5CA0 @ 0x1800F5CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800EFEE4 @ 0x1800EFEE4 (sub_1800EFEE4.c)
 *     sub_1800F602C @ 0x1800F602C (sub_1800F602C.c)
 *     sub_1800F70F4 @ 0x1800F70F4 (sub_1800F70F4.c)
 *     sub_1800F8330 @ 0x1800F8330 (sub_1800F8330.c)
 *     sub_1800F850C @ 0x1800F850C (sub_1800F850C.c)
 *     sub_1800F855C @ 0x1800F855C (sub_1800F855C.c)
 *     SHELL32_CPL_ModifyWowDisplayName_0 @ 0x18010FA30 (SHELL32_CPL_ModifyWowDisplayName_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F5CA0(__int64 a1, _WORD *a2, __int16 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // r14
  int v12; // eax
  _WORD v13[40]; // [rsp+30h] [rbp-6C8h] BYREF
  WCHAR psz[528]; // [rsp+80h] [rbp-678h] BYREF
  char v15[528]; // [rsp+4A0h] [rbp-258h] BYREF

  v8 = -2147024809;
  v9 = sub_1800F602C(a2);
  v10 = v9;
  if ( v9 )
  {
    if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
    {
      v8 = sub_1800F8330(v9, psz, 523LL);
      if ( v8 < 0 )
        return (unsigned int)v8;
      if ( !(unsigned __int8)sub_1800F855C(v10) )
        goto LABEL_6;
      v12 = SHELL32_CPL_ModifyWowDisplayName_0(psz, 523LL);
    }
    else
    {
      v8 = sub_1800F70F4(a1 & -(__int64)(a1 != 32), a2, &stru_1806267A8, psz, 523);
      if ( v8 < 0 )
      {
        v12 = sub_1800F850C(v10, psz, 523LL);
      }
      else
      {
        if ( (a3 & 1) != 0 )
          goto LABEL_6;
        v8 = sub_1800EFEE4(0, v15);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v8 = sub_180092E30(v13, 39LL, (__int64)psz);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v12 = sub_180093F10((char *)psz, 523LL, (const char *)L"%s\\%s", v15, v13);
      }
    }
    v8 = v12;
LABEL_6:
    if ( v8 >= 0 )
    {
      *(_DWORD *)a4 = 0;
      return (unsigned int)SHStrDupW(psz, (LPWSTR *)(a4 + 8));
    }
    return (unsigned int)v8;
  }
  if ( !a2 || !*a2 )
    return 1;
  return (unsigned int)v8;
}
