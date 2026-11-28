/*
 * XREFs of sub_18009B024 @ 0x18009B024
 * Callers:
 *     SHELL32_939 @ 0x180060100 (SHELL32_939.c)
 *     sub_1800ED340 @ 0x1800ED340 (sub_1800ED340.c)
 *     sub_1802BD464 @ 0x1802BD464 (sub_1802BD464.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHELL32_660 @ 0x18006B720 (SHELL32_660.c)
 *     sub_1800754F0 @ 0x1800754F0 (sub_1800754F0.c)
 *     sub_180084898 @ 0x180084898 (sub_180084898.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BACB4 @ 0x1802BACB4 (sub_1802BACB4.c)
 *     sub_1802BB18C @ 0x1802BB18C (sub_1802BB18C.c)
 *     sub_1802BB250 @ 0x1802BB250 (sub_1802BB250.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18009B024(unsigned int a1, int a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax
  int v12; // ebx
  __int64 v13; // rcx
  _RTL_CRITICAL_SECTION *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, const IID *, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rbx
  unsigned int v24; // edi
  unsigned int CachedImageIndexW; // esi
  unsigned int v26; // ebx
  int v27; // eax
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-98h] BYREF
  __int64 v40; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v41; // [rsp+80h] [rbp-88h] BYREF
  int v42; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v43; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v44[12]; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v45[136]; // [rsp+98h] [rbp-70h] BYREF
  void *retaddr; // [rsp+2F0h] [rbp+1E8h]

  *a6 = 0LL;
  v39 = 0LL;
  sub_18001757C(&v39);
  v39 = 0LL;
  if ( !(unsigned int)sub_180084898() )
  {
    SHELL32_660(1);
    if ( !(unsigned int)sub_180084898() )
    {
      v12 = -2147024882;
      goto LABEL_27;
    }
  }
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  EnterCriticalSection(v11);
  v12 = sub_1800754F0((__int64)&unk_180618F98, &v39);
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v14);
  if ( v12 < 0 )
  {
LABEL_27:
    v29 = (unsigned int)v12;
    v30 = 2240LL;
LABEL_29:
    sub_1800D1940(retaddr, v30, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp", v29);
    goto LABEL_24;
  }
  if ( (signed int)a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 80) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v18, v17) + 80);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned int *))(*(_QWORD *)v39 + 40LL))(
          v39,
          a1,
          0LL,
          1LL,
          &v41);
  v12 = v19;
  if ( v19 < 0 )
  {
    v29 = (unsigned int)v19;
    v30 = 2251LL;
    goto LABEL_29;
  }
  v38 = 0LL;
  v20 = v39;
  v21 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v39 + 32LL);
  sub_180018090(&v38);
  v22 = v21(v20, v41, &stru_18061DF68, &v38);
  v12 = v22;
  if ( v22 < 0 )
  {
    v31 = 2254LL;
LABEL_32:
    sub_1800D1940(
      retaddr,
      v31,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (unsigned int)v22);
    goto LABEL_23;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v38 + 128LL))(v38, &v42, v44);
  v12 = v22;
  if ( v22 < 0 )
  {
    v31 = 2258LL;
    goto LABEL_32;
  }
  v37 = 0LL;
  if ( a1 != v42 )
  {
    sub_180018090(&v37);
    LOBYTE(v32) = 1;
    v27 = sub_1802BB250(
            (unsigned int)&xmmword_18061DF78,
            a1,
            a1,
            v32,
            a2,
            a3,
            a4,
            (__int64)&stru_18061DF68,
            (__int64)&v37);
    v12 = v27;
    if ( v27 >= 0 )
    {
      v27 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 144LL))(v38, &v43);
      v12 = v27;
      if ( v27 >= 0 )
      {
        v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 152LL))(v37, v43);
        v12 = v27;
        if ( v27 >= 0 )
        {
          sub_1802BB18C(v38, v37);
          v40 = 0LL;
          v35 = sub_1802BACB4(v34, &v40);
          v12 = v35;
          if ( v35 >= 0 )
          {
            v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 280LL))(v37, v40);
            v12 = v35;
            if ( v35 >= 0 )
            {
              sub_1800056F0(&v40);
              goto LABEL_11;
            }
            v36 = 2278LL;
          }
          else
          {
            v36 = 2277LL;
          }
          sub_1800D1940(
            retaddr,
            v36,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
            (unsigned int)v35);
          sub_1800056F0(&v40);
          goto LABEL_22;
        }
        v33 = 2271LL;
      }
      else
      {
        v33 = 2270LL;
      }
    }
    else
    {
      v33 = 2265LL;
    }
LABEL_51:
    sub_1800D1940(
      retaddr,
      v33,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (unsigned int)v27);
    goto LABEL_22;
  }
  v23 = v38;
  if ( v38 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
    v40 = v37;
    v37 = v23;
    sub_180018090(&v40);
  }
LABEL_11:
  memset(v45, 0, sizeof(v45));
  v24 = -1;
  if ( (int)sub_18009BE90(3LL, v45) < 0 )
    CachedImageIndexW = -1;
  else
    CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)&v45[6], v45[5], 0);
  memset(v45, 0, sizeof(v45));
  if ( (int)sub_18009BE90(0LL, v45) < 0 )
    v26 = -1;
  else
    v26 = Shell_GetCachedImageIndexW((LPCWSTR)&v45[6], v45[5], 0);
  memset(v45, 0, sizeof(v45));
  if ( (int)sub_18009BE90(172LL, v45) >= 0 )
    v24 = Shell_GetCachedImageIndexW((LPCWSTR)&v45[6], v45[5], 0);
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 296LL))(v37, v26, 0LL);
  v12 = v27;
  if ( v27 < 0 )
  {
    v33 = 2293LL;
    goto LABEL_51;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 296LL))(v37, CachedImageIndexW, 0LL);
  v12 = v27;
  if ( v27 < 0 )
  {
    v33 = 2294LL;
    goto LABEL_51;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 296LL))(v37, v24, 0LL);
  v12 = v27;
  if ( v27 < 0 )
  {
    v33 = 2295LL;
    goto LABEL_51;
  }
  v27 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v37)(v37, a5, a6);
  v12 = v27;
  if ( v27 < 0 )
  {
    v33 = 2296LL;
    goto LABEL_51;
  }
  v12 = 0;
LABEL_22:
  sub_180018090(&v37);
LABEL_23:
  sub_180018090(&v38);
LABEL_24:
  sub_18001757C(&v39);
  return (unsigned int)v12;
}
