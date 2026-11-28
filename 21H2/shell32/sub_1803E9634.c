/*
 * XREFs of sub_1803E9634 @ 0x1803E9634
 * Callers:
 *     sub_1803E8A90 @ 0x1803E8A90 (sub_1803E8A90.c)
 *     sub_1803E9C08 @ 0x1803E9C08 (sub_1803E9C08.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001EA04 @ 0x18001EA04 (sub_18001EA04.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E8E44 @ 0x1803E8E44 (sub_1803E8E44.c)
 *     sub_1803E9C08 @ 0x1803E9C08 (sub_1803E9C08.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1803E9634(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        HMENU a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8)
{
  __int64 v9; // rdi
  int v12; // eax
  unsigned int v13; // ecx
  int (__fastcall *v14)(_QWORD, void *, __int64 *); // rbx
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, HKEY *, __int64 *); // rdi
  HKEY v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-A1h]
  int (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-51h] BYREF
  int v22; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v23; // [rsp+7Ch] [rbp-45h] BYREF
  __int64 v24; // [rsp+80h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+88h] [rbp-39h] BYREF
  int v26; // [rsp+90h] [rbp-31h] BYREF
  int v27; // [rsp+94h] [rbp-2Dh] BYREF
  HKEY hKey; // [rsp+98h] [rbp-29h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-19h]
  __int64 v31; // [rsp+B0h] [rbp-11h]

  v9 = a3;
  v23 = a7;
  v27 = 0;
  v22 = 0;
  while ( 1 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 24LL))(a2, 1LL, &v21);
    v13 = v23;
    if ( v12 || v23 > a6 )
      break;
    v22 &= 3u;
    ppvOut = 0LL;
    sub_180018090((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180622420, &stru_180622420, &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v26) >= 0
      && (v26 & 0x4000) != 0 )
    {
      v24 = 0LL;
      v14 = **v21;
      sub_18001757C(&v24);
      if ( v14(v21, &unk_18061A5B8, &v24) >= 0 )
      {
        hKey = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        v15 = v24;
        v16 = *(int (__fastcall **)(__int64, HKEY *, __int64 *))(*(_QWORD *)v24 + 32LL);
        sub_180055200((__int64)&v29);
        v30 = -1LL;
        v31 = -1LL;
        if ( v16(v15, &hKey, &v29) >= 0 && sub_1803E8E44(v29) )
          v22 |= 8u;
        sub_180055200((__int64)&v29);
        v17 = hKey;
        hKey = 0LL;
        if ( v17 )
          RegCloseKey(v17);
        v9 = a3;
      }
      sub_18001757C(&v24);
    }
    LODWORD(v19) = a5;
    sub_1803E9C08(a1, v21, v9, a4, v19, a6, v23, &v27, &v22, 1, &v23);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v21)[2])(v21);
    sub_180018090((__int64 *)&ppvOut);
  }
  if ( (v22 & 4) != 0 )
  {
    sub_18001EA04(a4);
    v13 = v23;
  }
  *a8 = v13;
  return 0LL;
}
