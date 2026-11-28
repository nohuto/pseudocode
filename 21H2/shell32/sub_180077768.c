/*
 * XREFs of sub_180077768 @ 0x180077768
 * Callers:
 *     sub_180077E40 @ 0x180077E40 (sub_180077E40.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180073EE8 @ 0x180073EE8 (sub_180073EE8.c)
 *     sub_180076B7C @ 0x180076B7C (sub_180076B7C.c)
 *     sub_1800779FC @ 0x1800779FC (sub_1800779FC.c)
 *     sub_180077A84 @ 0x180077A84 (sub_180077A84.c)
 *     sub_180077C2C @ 0x180077C2C (sub_180077C2C.c)
 *     sub_180077DE4 @ 0x180077DE4 (sub_180077DE4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180077768(__int64 a1, __int64 a2)
{
  HWND *v4; // r12
  IUnknown **v5; // r14
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  IUnknown *v8; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  IUnknown *v12; // rdi
  HRESULT (__stdcall *v13)(IUnknown *, const IID *const, void **); // rbx
  int v14; // eax
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]

  *(_QWORD *)(a1 + 408) = a2;
  v4 = (HWND *)(a1 + 400);
  *(_QWORD *)(a1 + 400) = 0LL;
  v5 = (IUnknown **)(a1 + 416);
  Instance = CoCreateInstance(&stru_1806258C0, 0LL, 1u, &stru_18061E188, (LPVOID *)(a1 + 416));
  v7 = Instance;
  if ( Instance < 0 )
  {
    sub_1800D1940(retaddr, 269LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)Instance);
    return v7;
  }
  sub_180077DE4(a1);
  v25 = 0LL;
  v8 = *v5;
  QueryInterface = (*v5)->lpVtbl->QueryInterface;
  sub_18001757C(&v25);
  v10 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))QueryInterface)(v8, &unk_18061E178, &v25);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 276LL;
LABEL_29:
    sub_1800D1940(retaddr, v20, "shell\\shell32\\propertreehost.cpp", (unsigned int)v10);
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 24LL))(v25, 14LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 277LL;
    goto LABEL_29;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, __int64))(*v5)->lpVtbl[1].QueryInterface)(
          *v5,
          a2,
          0LL,
          268437193LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 280LL;
    goto LABEL_29;
  }
  v11 = 55;
  if ( GetSystemMetrics(4096) )
    v11 = 54;
  v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v5)->lpVtbl[8].QueryInterface)(*v5, v11, v11);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 286LL;
    goto LABEL_29;
  }
  v10 = sub_180077A84(a1);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 287LL;
    goto LABEL_29;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))(*v5)->lpVtbl[1].AddRef)(
          *v5,
          (a1 + 336) & -(__int64)(a1 != 0),
          a1 + 432);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 288LL;
    goto LABEL_29;
  }
  v10 = sub_180076B7C(a1, a2);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 289LL;
    goto LABEL_29;
  }
  sub_180073EE8(a1);
  IUnknown_GetWindow(*v5, v4);
  sub_180077C2C(a1);
  v24 = 0LL;
  v12 = *v5;
  v13 = (*v5)->lpVtbl->QueryInterface;
  sub_18001757C(&v24);
  v14 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))v13)(v12, &unk_18061E168, &v24);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = (unsigned int)v14;
    v22 = 295LL;
LABEL_32:
    sub_1800D1940(retaddr, v22, "shell\\shell32\\propertreehost.cpp", v21);
    goto LABEL_18;
  }
  v15 = (__int64 *)sub_1800779FC(&v23);
  v16 = *v15;
  *v15 = 0LL;
  v17 = *(_QWORD *)(a1 + 512);
  *(_QWORD *)(a1 + 512) = v16;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  v18 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( !*(_QWORD *)(a1 + 512) )
  {
    v7 = -2147024882;
    v21 = 2147942414LL;
    v22 = 297LL;
    goto LABEL_32;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  v7 = 0;
LABEL_18:
  sub_18001757C(&v24);
LABEL_19:
  sub_18001757C(&v25);
  return v7;
}
