/*
 * XREFs of sub_180058490 @ 0x180058490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058584 @ 0x180058584 (sub_180058584.c)
 *     sub_1800B2398 @ 0x1800B2398 (sub_1800B2398.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180058490(__int64 a1, __int64 a2, int a3)
{
  int v6; // r9d
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  sub_180058584(a1, &pv);
  if ( pv )
  {
    v7 = sub_1800B2398(*(_QWORD *)(a1 + 16), a3, a2, v6, (__int64)pv);
    v8 = v7;
    if ( v7 < 0 )
    {
      v12 = (unsigned int)v7;
      v11 = 10LL;
      goto LABEL_13;
    }
    v13 = *(_DWORD *)(a1 + 32);
    if ( a2
      && (v9 = (*(__int64 (__fastcall **)(__int64, int *, __int64, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, &v13, 4LL, v15),
          v8 = v9,
          v9 < 0) )
    {
      sub_1800D1940(
        retaddr,
        17LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (unsigned int)v9);
    }
    else
    {
      v8 = 0;
    }
    if ( v8 >= 0 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v11 = 11LL;
  }
  else
  {
    v8 = -2147024882;
    v11 = 9LL;
  }
  v12 = (unsigned int)v8;
LABEL_13:
  sub_1800D1940(retaddr, v11, "shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp", v12);
LABEL_8:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v8;
}
