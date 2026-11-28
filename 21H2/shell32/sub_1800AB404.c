/*
 * XREFs of sub_1800AB404 @ 0x1800AB404
 * Callers:
 *     sub_1800AAC74 @ 0x1800AAC74 (sub_1800AAC74.c)
 *     WOWShellExecute @ 0x1802052D0 (WOWShellExecute.c)
 * Callees:
 *     sub_180014BAC @ 0x180014BAC (sub_180014BAC.c)
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_18006574C @ 0x18006574C (sub_18006574C.c)
 *     sub_1800658B8 @ 0x1800658B8 (sub_1800658B8.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     sub_1800AAE64 @ 0x1800AAE64 (sub_1800AAE64.c)
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 *     sub_1800AB800 @ 0x1800AB800 (sub_1800AB800.c)
 *     sub_1800AC8C4 @ 0x1800AC8C4 (sub_1800AC8C4.c)
 *     sub_1800AC9DC @ 0x1800AC9DC (sub_1800AC9DC.c)
 *     sub_1800ACB00 @ 0x1800ACB00 (sub_1800ACB00.c)
 *     sub_1800ACC2C @ 0x1800ACC2C (sub_1800ACC2C.c)
 *     SHELL32_99 @ 0x1800ACE50 (SHELL32_99.c)
 *     sub_1800ACF00 @ 0x1800ACF00 (sub_1800ACF00.c)
 *     sub_1800ACF40 @ 0x1800ACF40 (sub_1800ACF40.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 *     sub_180203DB4 @ 0x180203DB4 (sub_180203DB4.c)
 *     sub_180204738 @ 0x180204738 (sub_180204738.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800AB404(IUnknown *punkSite, __int64 a2)
{
  IUnknown *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  struct IUnknownVtbl *lpVtbl; // rcx
  void *v7; // rbx
  __int64 v8; // rbx
  int v9; // eax
  void *v10; // rcx
  HRESULT v11; // ebx
  bool v12; // bl
  PSRWLOCK v13; // rcx
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  char v17; // dl
  __int64 v18; // rdx
  const WCHAR *v19; // rcx
  __int64 *v20; // rax
  _DWORD *v21; // rbx
  char v22; // bl
  int v23; // eax
  int v24; // edx
  __int64 *v25; // rax
  void *v26; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK v28; // [rsp+50h] [rbp-B0h] BYREF
  char v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall **v31)(); // [rsp+70h] [rbp-90h] BYREF
  _QWORD v32[3]; // [rsp+78h] [rbp-88h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  int *v34; // [rsp+98h] [rbp-68h]
  int *v35; // [rsp+A0h] [rbp-60h]
  int v36; // [rsp+A8h] [rbp-58h] BYREF
  char v37; // [rsp+ACh] [rbp-54h]
  _BYTE v38[32]; // [rsp+B0h] [rbp-50h] BYREF
  int v39; // [rsp+D0h] [rbp-30h] BYREF
  const char *v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  char v42; // [rsp+E8h] [rbp-18h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  _BYTE v44[144]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v45; // [rsp+188h] [rbp+88h] BYREF
  __int128 v46; // [rsp+190h] [rbp+90h]
  volatile signed __int32 *v47[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  v30 = a2;
  v3 = punkSite + 29;
  if ( !punkSite[29].lpVtbl )
  {
    v4 = sub_1800ACF40(&v26);
    sub_1800ACF00(v3, v4);
    v5 = (__int64)v26;
    if ( v26 )
    {
      v26 = 0LL;
      sub_180056380(v5);
    }
  }
  lpVtbl = v3->lpVtbl;
  v7 = 0LL;
  if ( lpVtbl )
  {
    v26 = 0LL;
    sub_1800AB800(&lpVtbl[2], &v26);
    v7 = v26;
  }
  v32[0] = 0LL;
  v32[1] = &v31;
  v32[2] = 0LL;
  v33 = 0;
  v34 = &v39;
  v35 = &v36;
  v36 = 0;
  v37 = 0;
  v42 = 0;
  v39 = 0;
  v40 = "ShellExecuteNormal";
  v41 = 0LL;
  v43 = 1LL;
  v45 = 0LL;
  memset(v44, 0, sizeof(v44));
  v46 = 0LL;
  v47[0] = 0LL;
  v31 = off_1805BF890;
  sub_1800AAE64((__int64)&v31, (__int64)v7);
  if ( v7 )
    CoTaskMemFree(v7);
  SHELL32_99(*(HWND *)(v30 + 8));
  v28 = (PSRWLOCK)&v30;
  v29 = 1;
  v8 = v30;
  if ( (*(_DWORD *)(v30 + 4) & 0x2000) == 0 )
  {
    if ( (unsigned int)SHCORE_190(&unk_180625470) && (unsigned int)sub_180203DB4(v8) != 1 )
    {
      sub_180204738(punkSite, *(_QWORD *)(v8 + 56));
      goto LABEL_19;
    }
    v8 = v30;
  }
  if ( (int)sub_1800ACC2C(punkSite, v8) < 0 )
    goto LABEL_25;
  v9 = sub_1800ACB00(punkSite, *(_QWORD *)(v30 + 40));
  v10 = retaddr;
  if ( v9 < 0 )
  {
    v18 = 2112LL;
LABEL_39:
    sub_180121B74(
      v10,
      v18,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (unsigned int)v9);
    goto LABEL_25;
  }
  v9 = sub_1800AC9DC(punkSite, *(_QWORD *)(v30 + 24), *(_DWORD *)(v30 + 4) & 0x400000);
  v10 = retaddr;
  if ( v9 < 0 )
  {
    v18 = 2116LL;
    goto LABEL_39;
  }
  if ( !(unsigned __int8)sub_1800AC8C4(punkSite) )
  {
    v11 = sub_18008B750();
    if ( v11 >= 0 )
      sub_1800AB128(punkSite);
    if ( !v11 )
      CoUninitialize();
    goto LABEL_19;
  }
  v16 = v30;
  if ( (*(_DWORD *)(v30 + 4) & 0x100000) != 0 )
    goto LABEL_34;
  v17 = 1;
  if ( ((__int64)punkSite[23].lpVtbl & 0x10003) != 1 )
    goto LABEL_33;
  if ( !*(_QWORD *)(v30 + 16) )
    goto LABEL_33;
  v19 = *(const WCHAR **)(v30 + 72);
  if ( !v19 )
    goto LABEL_33;
  if ( StrCmpICW(v19, L"folder")
    || StrCmpICW(*(LPCWSTR *)(v16 + 16), L"explore") && StrCmpICW(*(LPCWSTR *)(v16 + 16), L"open") )
  {
    v17 = 1;
  }
  else
  {
LABEL_34:
    v17 = 0;
  }
LABEL_33:
  sub_1800658B8((volatile signed __int32 *)punkSite, v17);
LABEL_19:
  sub_18003C710((__int64)&v31, &SRWLock);
  v12 = sub_180014BAC((__int64)v35, 0, (int *)&v26);
  v13 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v12 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)()))v31[1])(&v31);
  }
  else
  {
    v20 = sub_1800AAD98((__int64)v13, (void (*)(void))sub_18006AF30);
    v21 = (_DWORD *)v20[1];
    if ( *v21 > 5u && sub_180088F14(v20[1], 0x400000000000LL) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      LODWORD(v26) = 0;
      v28 = (PSRWLOCK)0x1000000;
      sub_18003CE4C(
        (__int64)v21,
        byte_18063A394,
        (const GUID *)(v35 + 2),
        0LL,
        (__int64)&v28,
        (__int64)&v26,
        (__int64)&SRWLock);
    }
  }
  if ( v33 )
    sub_18009A814((__int64)v32);
LABEL_25:
  SHELL32_99(*(HWND *)(v30 + 8));
  v31 = off_1805BF890;
  if ( !v47[0] )
    goto LABEL_26;
  sub_18003C710((__int64)&v31, &v28);
  if ( v47[0] && *v47[0] == 1 )
  {
    v22 = 1;
  }
  else
  {
    v22 = 0;
    sub_18006574C(v47);
  }
  if ( v28 )
    ReleaseSRWLockExclusive(v28);
  if ( v22 )
  {
LABEL_26:
    if ( *v35 == 1 )
    {
      v23 = v35[21];
      LODWORD(v26) = v23;
      v24 = -2147024322;
      if ( v23 < 0 )
        v24 = v23;
      sub_180014BAC((__int64)v35, v24, (int *)&v26);
      ((void (__fastcall *)(__int64 (__fastcall ***)()))v31[1])(&v31);
    }
  }
  sub_18006574C(v47);
  sub_180058960((__int64)&v45);
  result = sub_1800C619C(&v39);
  if ( v36 == 1 )
  {
    v36 = 2;
    v25 = sub_1800AAD98(v15, (void (*)(void))sub_18006AF30);
    result = sub_1801EB084(v25[1], v38);
  }
  v36 = 3;
  if ( v33 )
    return sub_18009A814((__int64)v32);
  return result;
}
