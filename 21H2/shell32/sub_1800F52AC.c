/*
 * XREFs of sub_1800F52AC @ 0x1800F52AC
 * Callers:
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 * Callees:
 *     PathIsExe @ 0x1800307E0 (PathIsExe.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012D144 @ 0x18012D144 (sub_18012D144.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     PathFindExtensionW @ 0x1801E9F00 (PathFindExtensionW.c)
 */

__int64 __fastcall sub_1800F52AC(
        __int64 a1,
        __int64 *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        LPITEMIDLIST *a5,
        LPCWSTR lpString,
        _QWORD *a7,
        unsigned int a8)
{
  unsigned int v10; // r15d
  __int64 v11; // rcx
  __int64 v12; // rax
  signed __int64 v13; // rbx
  unsigned int v14; // esi
  WCHAR v15; // cx
  bool v16; // zf
  WCHAR v17; // cx
  _BYTE v20[272]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String; // [rsp+150h] [rbp+50h] BYREF
  __int16 v22; // [rsp+152h] [rbp+52h]
  __int16 v23; // [rsp+154h] [rbp+54h]

  v10 = 0;
  *a5 = 0LL;
  *a7 = 0LL;
  v11 = *(_QWORD *)(a1 + 112);
  if ( v11 )
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  if ( (v10 & 0x80000000) != 0 )
    return v10;
  v12 = *a2;
  String = 0;
  v10 = -2147467259;
  if ( (*(int (__fastcall **)(__int64 *, const ITEMIDLIST *, _QWORD, _BYTE *))(v12 + 88))(a2, a4, a8, v20) < 0 )
    return v10;
  if ( (int)SHCORE_145(v20, a4, &String, 2084LL) < 0 )
    return v10;
  v13 = (unsigned int)lstrlenW(&String);
  v14 = lstrlenW(lpString);
  if ( !(_DWORD)v13 )
    return v10;
  if ( !(unsigned __int8)sub_18012D144(&unk_180703B30) )
  {
    if ( v14 >= (unsigned int)v13 && !StrCmpNIW_0(&String, lpString, v13) )
    {
      if ( v14 == (_DWORD)v13 )
        goto LABEL_36;
      v17 = lpString[v13];
      if ( v17 == 47 || v17 == 92 || (_DWORD)v13 == 3 && v22 == 58 && v23 == 92 )
        goto LABEL_36;
    }
    v13 = PathFindExtensionW(&String) - &String;
    if ( !PathIsExe(&String)
      || (a8 & 1) != 0 && (a8 & 0x8000) == 0
      || lstrlenW(lpString) < (int)v13
      || (lpString[(int)v13] & 0xFFDF) != 0 )
    {
      return v10;
    }
    v16 = StrCmpNIW_0(&String, lpString, v13) == 0;
    goto LABEL_35;
  }
  if ( v14 >= (unsigned int)v13 && CompareStringOrdinal(&String, v13, lpString, v13, 1) == 2 )
  {
    if ( v14 == (_DWORD)v13 )
      goto LABEL_36;
    v15 = lpString[v13];
    if ( v15 == 47 || v15 == 92 || (_DWORD)v13 == 3 && v22 == 58 && v23 == 92 )
      goto LABEL_36;
  }
  v13 = PathFindExtensionW(&String) - &String;
  if ( PathIsExe(&String) && (a8 & 0x8001) != 1 && lstrlenW(lpString) >= (int)v13 && (lpString[(int)v13] & 0xFFDF) == 0 )
  {
    v16 = CompareStringOrdinal(&String, v13, lpString, v13, 1) == 2;
LABEL_35:
    if ( v16 )
    {
LABEL_36:
      v10 = 0;
      *a7 = &lpString[(unsigned int)v13];
      *a5 = ILCombine(a3, a4);
    }
  }
  return v10;
}
