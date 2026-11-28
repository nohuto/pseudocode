/*
 * XREFs of sub_180282398 @ 0x180282398
 * Callers:
 *     sub_180282238 @ 0x180282238 (sub_180282238.c)
 * Callees:
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E070 @ 0x18020E070 (sub_18020E070.c)
 *     SHELL32_740 @ 0x1802BA8C0 (SHELL32_740.c)
 */

__int64 __fastcall sub_180282398(__int64 a1, __int64 a2, LPCITEMIDLIST *a3, int a4, __int64 a5)
{
  int v5; // edi
  int v9; // ebx
  __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-58h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-50h] BYREF

  v5 = (int)a3;
  v9 = sub_18004B508(*a3, 0LL, (__int64)&stru_18061F440, &v13);
  if ( v9 >= 0 )
  {
    if ( (int)SHELL32_740((unsigned int)&pidl, a4, v5, 0, (__int64)&v12) >= 0 )
    {
      v10 = v12;
      sub_18020E070(v13, 0LL, v12, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v9 = SHInvokeCommandOnContextMenu(a1, a5, v13, 0LL, a2);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v13)[2])(v13);
  }
  return (unsigned int)v9;
}
