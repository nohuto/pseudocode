/*
 * XREFs of sub_180342250 @ 0x180342250
 * Callers:
 *     sub_180343B08 @ 0x180343B08 (sub_180343B08.c)
 *     sub_1803444F8 @ 0x1803444F8 (sub_1803444F8.c)
 * Callees:
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180201A6C @ 0x180201A6C (sub_180201A6C.c)
 *     sub_180234F64 @ 0x180234F64 (sub_180234F64.c)
 *     sub_180237C90 @ 0x180237C90 (sub_180237C90.c)
 *     sub_180343F60 @ 0x180343F60 (sub_180343F60.c)
 *     sub_18034555C @ 0x18034555C (sub_18034555C.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID __fastcall sub_180342250(__int64 a1, __int64 a2)
{
  int (__fastcall *v3)(__int64, _QWORD, _QWORD, LPWSTR, _QWORD, LPVOID *, _QWORD); // rbx
  LPWSTR FileNameW; // rax
  __int64 (__fastcall *v5)(__int64, _QWORD, LPVOID, LPWSTR, _QWORD, LPVOID *, _QWORD); // rbx
  LPWSTR v6; // rax
  void *v7; // rbx
  __int64 v9; // [rsp+48h] [rbp+Fh] BYREF
  LPVOID v10; // [rsp+50h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+1Fh] BYREF
  _DWORD v12[2]; // [rsp+60h] [rbp+27h] BYREF
  _QWORD v13[4]; // [rsp+68h] [rbp+2Fh] BYREF

  v10 = 0LL;
  if ( (int)sub_18034555C(a1, *(_QWORD *)(a2 + 24), &stru_18061F0F8, &v9) >= 0 )
  {
    v3 = *(int (__fastcall **)(__int64, _QWORD, _QWORD, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v9 + 24LL);
    FileNameW = PathFindFileNameW(*(LPCWSTR *)(a2 + 24));
    if ( v3(v9, 0LL, 0LL, FileNameW, 0LL, &v10, 0LL) >= 0
      || (int)sub_18004F828(0LL, 0LL, (LPBC *)&pv) >= 0
      && (v5 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v9 + 24LL),
          v6 = PathFindFileNameW(*(LPCWSTR *)(a2 + 24)),
          LODWORD(v5) = v5(v9, 0LL, pv, v6, 0LL, &v10, 0LL),
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv),
          (int)v5 >= 0) )
    {
      sub_180234F64(0LL, 0LL, (__int64)v13);
      v12[0] = 65576;
      v12[1] = -1091633144;
      v13[0] = *(_QWORD *)a2;
      v13[1] = *(_QWORD *)(a2 + 8);
      if ( (int)sub_180234F64(*(const WCHAR **)(a2 + 16), *(const WCHAR **)(a2 + 24), (__int64)v13) >= 0 )
      {
        pv = 0LL;
        if ( (int)sub_180343F60(v12) >= 0 )
        {
          v7 = pv;
          if ( pv )
          {
            v10 = sub_180201A6C(v10, pv);
            CoTaskMemFree(v7);
          }
        }
      }
      sub_180237C90((__int64)v13);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v10;
}
