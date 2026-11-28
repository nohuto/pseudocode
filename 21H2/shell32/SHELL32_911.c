/*
 * XREFs of SHELL32_911 @ 0x1802308D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022E1E0 @ 0x18022E1E0 (sub_18022E1E0.c)
 *     sub_18022E24C @ 0x18022E24C (sub_18022E24C.c)
 *     sub_18023085C @ 0x18023085C (sub_18023085C.c)
 */

__int64 __fastcall SHELL32_911(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // esi
  _DWORD *v8; // r15
  int v10; // [rsp+30h] [rbp-D8h] BYREF
  int v11; // [rsp+34h] [rbp-D4h] BYREF
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v14[96]; // [rsp+60h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)a1;
  v5 = 0;
  v10 = 0;
  (*(void (__fastcall **)(__int64, int *))(v3 + 48))(a1, &v10);
  *(_DWORD *)(a3 + 48) = v10;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a3 + 44);
  if ( a2 )
    sub_18023085C(a1, a2, a3 + 60, (_DWORD *)(a3 + 80));
  else
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, a3 + 60, a3 + 80);
  CoTaskMemFree(*(LPVOID *)(a3 + 88));
  sub_180034C18((__int64 *)(a3 + 168));
  *(_QWORD *)(a3 + 88) = 0LL;
  *(_DWORD *)(a3 + 84) = 0;
  if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 152LL))(a1, v13) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)a1 + 168LL))(a1, &iid, a3 + 168);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 52) = *(_DWORD *)(a3 + 44);
    *(_DWORD *)(a3 + 84) = 1;
    v5 = sub_18022E24C(v13, 1uLL, (void **)(a3 + 88));
    if ( v5 < 0 )
      goto LABEL_12;
  }
  CoTaskMemFree(*(LPVOID *)(a3 + 104));
  *(_QWORD *)(a3 + 104) = 0LL;
  v8 = (_DWORD *)(a3 + 96);
  *(_DWORD *)(a3 + 96) = 0;
  if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, v14, 4LL, a3 + 96) >= 0
    && *v8 )
  {
    v5 = sub_18022E1E0(v14, (unsigned int)*v8, (void **)(a3 + 104));
  }
  if ( v5 < 0 )
  {
LABEL_12:
    sub_180034C18((__int64 *)(a3 + 168));
    CoTaskMemFree(*(LPVOID *)(a3 + 88));
    CoTaskMemFree(*(LPVOID *)(a3 + 104));
  }
  else if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a1 + 56LL))(a1, &v11, &v12) >= 0 )
  {
    *(_DWORD *)(a3 + 36) = v12 & v11 | *(_DWORD *)(a3 + 36) & ~v11;
  }
  return (unsigned int)v5;
}
