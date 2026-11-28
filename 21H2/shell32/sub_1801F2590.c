/*
 * XREFs of sub_1801F2590 @ 0x1801F2590
 * Callers:
 *     sub_1801ECCE0 @ 0x1801ECCE0 (sub_1801ECCE0.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EFC74 @ 0x1801EFC74 (sub_1801EFC74.c)
 */

__int64 __fastcall sub_1801F2590(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rsi
  _DWORD *v3; // r14
  unsigned int v4; // edi
  LPVOID *v6; // rcx
  _DWORD *v8; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 56) = 0;
  v2 = (_DWORD *)(a1 + 60);
  *(_DWORD *)(a1 + 60) = 0;
  v3 = (_DWORD *)(a1 + 52);
  *(_DWORD *)(a1 + 52) = 0;
  v4 = 1;
  *(_DWORD *)(a1 + 64) = 1;
  v6 = *(LPVOID **)(a1 + 88);
  if ( v6 )
    sub_1800C5110(v6);
  v8 = sub_1800C51B0(520, 4);
  *(_QWORD *)(a1 + 88) = v8;
  if ( v8 )
  {
    sub_1801EFC74(a1);
    if ( CoCreateInstance(&rclsid, 0LL, 1u, &stru_1806174A0, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, 8LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( !*v3 || *v2 )
    return 0;
  return v4;
}
