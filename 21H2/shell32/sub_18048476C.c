/*
 * XREFs of sub_18048476C @ 0x18048476C
 * Callers:
 *     sub_180484A48 @ 0x180484A48 (sub_180484A48.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180060D00 @ 0x180060D00 (sub_180060D00.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18048476C(__int64 *a1)
{
  HRESULT v2; // eax
  int v3; // ebx
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, __int64 *); // rdi
  int v6; // eax
  int v7; // edx
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // rax
  void *v11; // rcx
  int v12; // eax
  void *v13; // rcx
  _QWORD *v14; // rcx
  int v16; // r9d
  int v17; // edx
  void *v18; // rcx
  _QWORD *v19; // rcx
  void *v20; // [rsp+38h] [rbp-48h] BYREF
  char v21; // [rsp+40h] [rbp-40h]
  LPVOID lpMem; // [rsp+48h] [rbp-38h]
  _QWORD *v23; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-Ch] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_180624AE0, 0LL, 1u, &stru_180653960, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v25 = 0LL;
    v4 = ppv;
    v5 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 24LL);
    sub_18001757C(&v25);
    v6 = v5(v4, &v25);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 24LL))(v25, &v24);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v8 = 0;
        if ( v24 )
        {
          while ( 1 )
          {
            v23 = 0LL;
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD **))(*(_QWORD *)v25 + 32LL))(
                   v25,
                   v8,
                   &unk_1806539B0,
                   &v23);
            v3 = v9;
            if ( v9 < 0 )
            {
              sub_1800D1940(
                (int)retaddr,
                263,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
                v9);
              goto LABEL_28;
            }
            lpMem = 0LL;
            v10 = *v23;
            v20 = 0LL;
            v21 = 1;
            v3 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *, void **, unsigned int *))(v10 + 248))(
                   v23,
                   &v28,
                   &v20,
                   &v27);
            if ( v21 )
            {
              v11 = lpMem;
              lpMem = v20;
              if ( v11 )
                sub_180069DF0(v11);
            }
            if ( v3 < 0 )
              break;
            v12 = sub_180060D00(*a1, (__int64)&xmmword_18061F860, v28, (__int64)lpMem, v27);
            v3 = v12;
            if ( v12 < 0 )
            {
              v16 = v12;
              v17 = 269;
              goto LABEL_25;
            }
            v13 = lpMem;
            lpMem = 0LL;
            if ( v13 )
              sub_180069DF0(v13);
            v14 = v23;
            if ( v23 )
            {
              v23 = 0LL;
              (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
            }
            if ( ++v8 >= v24 )
              goto LABEL_20;
          }
          v16 = v3;
          v17 = 268;
LABEL_25:
          sub_1800D1940(
            (int)retaddr,
            v17,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
            v16);
          v18 = lpMem;
          lpMem = 0LL;
          if ( v18 )
            sub_180069DF0(v18);
LABEL_28:
          v19 = v23;
          if ( v23 )
          {
            v23 = 0LL;
            (*(void (__fastcall **)(_QWORD *))(*v19 + 16LL))(v19);
          }
        }
        else
        {
LABEL_20:
          v3 = 0;
        }
        goto LABEL_21;
      }
      v7 = 258;
    }
    else
    {
      v7 = 255;
    }
    sub_1800D1940(
      (int)retaddr,
      v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      v6);
LABEL_21:
    sub_18001757C(&v25);
    goto LABEL_22;
  }
  sub_1800D1940(
    (int)retaddr,
    252,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    v2);
LABEL_22:
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v3;
}
