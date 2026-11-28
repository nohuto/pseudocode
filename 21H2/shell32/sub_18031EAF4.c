/*
 * XREFs of sub_18031EAF4 @ 0x18031EAF4
 * Callers:
 *     sub_1800A52D0 @ 0x1800A52D0 (sub_1800A52D0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004B2BC @ 0x18004B2BC (sub_18004B2BC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800A5240 @ 0x1800A5240 (sub_1800A5240.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031EDE8 @ 0x18031EDE8 (sub_18031EDE8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18031EAF4(__int64 a1, __int64 a2, char a3, CHAR *a4, unsigned int cchBuf)
{
  unsigned int v7; // r15d
  char v9; // al
  __int64 v10; // rax
  unsigned int v11; // ebx
  const WCHAR *v12; // rax
  WCHAR *v13; // rdi
  WCHAR *v14; // rcx
  PCWSTR pwszSrc; // [rsp+30h] [rbp-91h] BYREF
  __int64 v17; // [rsp+38h] [rbp-89h] BYREF
  WCHAR pszMenu[80]; // [rsp+40h] [rbp-81h] BYREF

  v7 = a2;
  v17 = 0LL;
  v9 = sub_18004B2BC(a1, a2);
  sub_1800A5240(a1, &v17, v9);
  pwszSrc = 0LL;
  v10 = sub_180040E20(*(_QWORD *)(a1 + 128), v7);
  if ( (*(int (__fastcall **)(_QWORD, __int64, PCWSTR *))(**(_QWORD **)(v10 + 144) + 40LL))(
         *(_QWORD *)(v10 + 144),
         v17,
         &pwszSrc) < 0 )
  {
    v11 = -2147024882;
    if ( (unsigned int)sub_18031EDE8(a1, v7, 256LL, pszMenu) )
    {
      SHStripMneumonicW(pszMenu);
      v12 = (const WCHAR *)sub_180025884((__int64)hInstance, 4121LL, pszMenu);
      v13 = (WCHAR *)v12;
      if ( v12 )
      {
        if ( (a3 & 4) != 0 )
          v11 = sub_180092E30(a4, cchBuf, (__int64)v12);
        else
          v11 = SHUnicodeToAnsi(v12, a4, cchBuf) == 0 ? 0x80004005 : 0;
        LocalFree(v13);
      }
    }
  }
  else if ( (a3 & 4) != 0 )
  {
    v11 = sub_180092E30(a4, cchBuf, (__int64)pwszSrc);
  }
  else
  {
    v11 = SHUnicodeToAnsi(pwszSrc, a4, cchBuf) == 0 ? 0x80004005 : 0;
  }
  v14 = (WCHAR *)pwszSrc;
  pwszSrc = 0LL;
  CoTaskMemFree(v14);
  sub_180006170(&v17);
  return v11;
}
