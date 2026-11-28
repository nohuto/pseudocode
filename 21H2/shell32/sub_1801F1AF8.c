/*
 * XREFs of sub_1801F1AF8 @ 0x1801F1AF8
 * Callers:
 *     sub_1801F8638 @ 0x1801F8638 (sub_1801F8638.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EFEB4 @ 0x1801EFEB4 (sub_1801EFEB4.c)
 */

__int64 __fastcall sub_1801F1AF8(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rdi
  LPVOID *v7; // rcx
  _DWORD *v8; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 60) = 0;
  v3 = (unsigned int *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 64) = 0;
    v7 = *(LPVOID **)(a1 + 88);
    if ( v7 )
      sub_1800C5110(v7);
    v8 = sub_1800C51B0(520, 4);
    *(_QWORD *)(a1 + 88) = v8;
    if ( v8 )
    {
      sub_1801EFEB4(a1, a3);
      if ( CoCreateInstance(&rclsid, 0LL, 3u, &stru_1806174A0, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, 8LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  else
  {
    *v3 = 1;
  }
  return *v3;
}
