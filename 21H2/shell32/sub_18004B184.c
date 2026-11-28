/*
 * XREFs of sub_18004B184 @ 0x18004B184
 * Callers:
 *     sub_18004B060 @ 0x18004B060 (sub_18004B060.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004B294 @ 0x18004B294 (sub_18004B294.c)
 *     sub_18004B2BC @ 0x18004B2BC (sub_18004B2BC.c)
 *     sub_1800A5240 @ 0x1800A5240 (sub_1800A5240.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18004B184(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // r8
  char v7; // al
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, void *, IUnknown **); // rdi
  __int64 (__fastcall *v10)(_QWORD, void *, IUnknown **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall ***v14)(_QWORD, const DWORD *, IUnknown **); // rdi
  __int64 (__fastcall *v15)(_QWORD, const DWORD *, IUnknown **); // rbx
  int v16; // eax
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]

  v18 = 0LL;
  LOBYTE(v6) = sub_18004B2BC(a1, a3);
  sub_1800A5240(a1, &v18, v6);
  v7 = sub_18004B294(a1 + 128, a3);
  v8 = *(_QWORD *)(a1 + 128);
  punk = 0LL;
  if ( v7 )
  {
    v14 = *(__int64 (__fastcall ****)(_QWORD, const DWORD *, IUnknown **))(sub_180040E20(v8, a3) + 144);
    v15 = **v14;
    sub_18001757C((__int64 *)&punk);
    v16 = v15(v14, &Reserved, &punk);
    v12 = v16;
    if ( v16 < 0 )
    {
      sub_1800D1940(retaddr, 374LL, "shell\\shell32\\assocmenu.cpp", (unsigned int)v16);
      goto LABEL_7;
    }
    if ( !*(_QWORD *)(a1 + 72) )
      IUnknown_SetSite(punk, (IUnknown *)((a1 + 24) & -(__int64)(a1 != 0)));
    v12 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->lpVtbl[2].Release)(punk, v18, 0LL);
    if ( !*(_QWORD *)(a1 + 72) )
LABEL_6:
      IUnknown_SetSite(punk, 0LL);
  }
  else
  {
    v9 = *(__int64 (__fastcall ****)(_QWORD, void *, IUnknown **))(sub_180040E20(v8, a3) + 144);
    v10 = **v9;
    sub_18001757C((__int64 *)&punk);
    v11 = v10(v9, &unk_18061A5B8, &punk);
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940(retaddr, 388LL, "shell\\shell32\\assocmenu.cpp", (unsigned int)v11);
      goto LABEL_7;
    }
    if ( !*(_QWORD *)(a1 + 72) )
      IUnknown_SetSite(punk, (IUnknown *)((a1 + 24) & -(__int64)(a1 != 0)));
    v12 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))punk->lpVtbl[2].QueryInterface)(punk, a2, v18);
    if ( !*(_QWORD *)(a1 + 72) )
      goto LABEL_6;
  }
LABEL_7:
  sub_18001757C((__int64 *)&punk);
  sub_180006170(&v18);
  return v12;
}
