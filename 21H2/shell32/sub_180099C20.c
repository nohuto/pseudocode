/*
 * XREFs of sub_180099C20 @ 0x180099C20
 * Callers:
 *     SHELL32_IconCacheCreate_0 @ 0x18005914C (SHELL32_IconCacheCreate_0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_2 @ 0x18003C15C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_2.c)
 *     sub_18003C478 @ 0x18003C478 (sub_18003C478.c)
 *     sub_18003EF4C @ 0x18003EF4C (sub_18003EF4C.c)
 *     sub_18003F030 @ 0x18003F030 (sub_18003F030.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x180049A14 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_18005DBE8 @ 0x18005DBE8 (sub_18005DBE8.c)
 *     sub_1800AAF2C @ 0x1800AAF2C (sub_1800AAF2C.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800CCDD0 @ 0x1800CCDD0 (sub_1800CCDD0.c)
 *     sub_1800CCE48 @ 0x1800CCE48 (sub_1800CCE48.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180290050 @ 0x180290050 (sub_180290050.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180099C20(__int64 a1)
{
  __int64 *v2; // rax
  char *v3; // rax
  __int64 v4; // rax
  int v5; // eax
  HRESULT v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // r14d
  __int64 v11; // r15
  __int64 v12; // r12
  HANDLE ProcessHeap; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v21)(_QWORD, void *, __int64 *); // rbx
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, const IID *, __int64); // rdi
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  _QWORD pExceptionObject[3]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  RTL_SRWLOCK v33[40]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  sub_1800AAF2C(v33, "InitializeCache");
  v33[0].Ptr = off_1805B3488;
  sub_18003C478((__int64)v33);
  v2 = sub_18003EF4C();
  *(_QWORD *)(a1 + 56) = v2;
  if ( !v2 )
  {
    v6 = -2147024882;
    v25 = 1474LL;
    goto LABEL_37;
  }
  v3 = sub_18003F030(v2, L"shell32.dll", 1);
  *(_QWORD *)(a1 + 64) = v3;
  if ( !v3 )
  {
    v6 = -2147024882;
    v25 = 1477LL;
    goto LABEL_37;
  }
  v4 = sub_1800C51B0(32LL);
  *(_QWORD *)(a1 + 40) = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
    v25 = 1479LL;
    goto LABEL_37;
  }
  v5 = sub_18005DBE8((__int64 *)(a1 + 8));
  v6 = v5;
  if ( v5 < 0 )
  {
    v26 = (unsigned int)v5;
    v25 = 1480LL;
    goto LABEL_38;
  }
  v7 = sub_18005DBE8((__int64 *)(a1 + 24));
  v6 = v7;
  if ( v7 < 0 )
  {
    v26 = (unsigned int)v7;
    v25 = 1481LL;
    goto LABEL_38;
  }
  v10 = 0;
  v11 = 0LL;
  while ( v10 == 4 )
  {
    v17 = sub_1800CCDD0(a1);
    v6 = v17;
    if ( v17 < 0 )
    {
      v26 = (unsigned int)v17;
      v25 = 1489LL;
      goto LABEL_38;
    }
    v29 = 0LL;
    v20 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(Global_WindowsStorage_Untyped_rgshil(v19, v18) + 32);
    v21 = **v20;
    sub_18001757C(&v29);
    v22 = v21(v20, &unk_18061DF48, &v29);
    v6 = v22;
    if ( v22 < 0 )
    {
      v27 = 1492LL;
      goto LABEL_34;
    }
    v23 = v29;
    v24 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64))(*(_QWORD *)v29 + 32LL);
    sub_180018090((__int64 *)(a1 + 80));
    v22 = v24(v23, 0LL, &stru_18061DF68, a1 + 80);
    v6 = v22;
    if ( v22 < 0 )
    {
      v27 = 1493LL;
      goto LABEL_34;
    }
    v22 = sub_1800CCE48(a1, *(_QWORD *)(a1 + 80), 4LL);
    v6 = v22;
    if ( v22 < 0 )
    {
      v27 = 1494LL;
LABEL_34:
      sub_1800D1940(retaddr, v27, "shell\\shell32\\iconcache.cpp", (unsigned int)v22);
      sub_18001757C(&v29);
      goto LABEL_20;
    }
    sub_18001757C(&v29);
LABEL_18:
    ++v10;
    v11 += 8LL;
    if ( v10 >= 6 )
    {
      UnDecorator::getTemplateArgumentList(v33, 0);
      v6 = 0;
      goto LABEL_20;
    }
  }
  v12 = *(_QWORD *)(v11 + Global_WindowsStorage_Untyped_rgshil(v9, v8));
  ppv = 0LL;
  ProcessHeap = GetProcessHeap();
  v14 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  v15 = v14;
  if ( !v14 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805C71A0;
    throw (std::bad_alloc *)pExceptionObject;
  }
  *v14 = off_1805BF150;
  v14[1] = off_1805BF110;
  *((_DWORD *)v14 + 4) = 1;
  v14[3] = a1;
  *((_DWORD *)v14 + 8) = v10;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v12 + 128LL))(v12, &v30, &v31);
  if ( v6 >= 0 )
  {
    *((_DWORD *)v15 + 9) = v30;
    *((_DWORD *)v15 + 10) = v31;
    v6 = QISearch(v15, &stru_1805BF0D0, &iid, &ppv);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 4, 0xFFFFFFFF) == 1 )
  {
    *v15 = off_1805BF150;
    v15[1] = off_1805BF110;
    sub_180290050((LPVOID)v15[3]);
    sub_18011498C(v15);
  }
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v12 + 280LL))(v12, ppv);
  v9 = ppv;
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v6 >= 0 )
    goto LABEL_18;
  v25 = 1498LL;
LABEL_37:
  v26 = (unsigned int)v6;
LABEL_38:
  sub_1800D1940(retaddr, v25, "shell\\shell32\\iconcache.cpp", v26);
LABEL_20:
  std::stringbuf::~stringbuf(v33);
  return (unsigned int)v6;
}
