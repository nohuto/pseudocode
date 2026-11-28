/*
 * XREFs of sub_1803FE5AC @ 0x1803FE5AC
 * Callers:
 *     sub_1803FEE50 @ 0x1803FEE50 (sub_1803FEE50.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_180403F90 @ 0x180403F90 (sub_180403F90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803FE5AC(__int64 a1)
{
  IUnknown *v2; // rdi
  __int64 *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = &off_1805E6F20;
  *(_QWORD *)(a1 + 8) = off_1805E6FA8;
  *(_QWORD *)(a1 + 16) = off_1805E6FC8;
  *(_QWORD *)(a1 + 24) = off_1805E7008;
  *(_QWORD *)(a1 + 32) = off_1805E6D58;
  *(_QWORD *)(a1 + 40) = off_1805E6DA8;
  *(_QWORD *)(a1 + 48) = off_1805E6DF0;
  *(_QWORD *)(a1 + 56) = off_1805E6E30;
  *(_QWORD *)(a1 + 64) = off_1805E6C70;
  *(_QWORD *)(a1 + 72) = off_1805E6C98;
  *(_QWORD *)(a1 + 80) = off_1805E6CB8;
  *(_QWORD *)(a1 + 88) = off_1805E6D18;
  *(_QWORD *)(a1 + 96) = off_1805E6E98;
  *(_QWORD *)(a1 + 104) = off_1805E6ED0;
  *(_QWORD *)(a1 + 112) = off_1805E6EF8;
  v2 = *(IUnknown **)(a1 + 176);
  *(_QWORD *)(a1 + 176) = 0LL;
  v11 = 0LL;
  v3 = (__int64 *)(a1 + 184);
  v4 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(a1 + 184) = 0LL;
  sub_1802081C4(&v11, v4);
  if ( v11 )
    *(_QWORD *)(v11 + 48) = 0LL;
  if ( v2 && *(_DWORD *)(a1 + 172) )
  {
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl[5].QueryInterface)(v2);
    *(_DWORD *)(a1 + 172) = 0;
  }
  IUnknown_SetSite(v2, 0LL);
  sub_18001757C(&v11);
  if ( v2 )
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
  sub_18001757C((__int64 *)(a1 + 352));
  sub_180403F90(a1 + 280);
  v5 = *(_QWORD *)(a1 + 272);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 272) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *(_QWORD *)(a1 + 264);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 264) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_18001757C((__int64 *)(a1 + 256));
  sub_18001757C((__int64 *)(a1 + 248));
  sub_18001757C((__int64 *)(a1 + 240));
  v7 = *(_QWORD *)(a1 + 216);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 216) = 0LL;
    sub_18005EE90(v7);
  }
  v8 = *(_QWORD *)(a1 + 192);
  if ( v8 )
  {
    *(_QWORD *)(a1 + 192) = 0LL;
    sub_18005EE90(v8);
  }
  sub_18001757C(v3);
  v9 = *(_QWORD *)(a1 + 176);
  if ( v9 )
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return sub_1803FE33C(a1);
}
