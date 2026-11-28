/*
 * XREFs of sub_1804A1ED4 @ 0x1804A1ED4
 * Callers:
 *     sub_18038C910 @ 0x18038C910 (sub_18038C910.c)
 *     sub_1804A1444 @ 0x1804A1444 (sub_1804A1444.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180321F30 @ 0x180321F30 (sub_180321F30.c)
 */

_BOOL8 __fastcall sub_1804A1ED4(__int64 a1, __int64 a2)
{
  HRESULT v4; // edi
  _QWORD *v5; // rax
  volatile signed __int32 *v6; // rbx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  v4 = -2147467259;
  v5 = sub_1800B8AC0(0x18uLL);
  ppv = v5;
  v6 = (volatile signed __int32 *)v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &off_1805CEA80;
    v5[2] = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CoCreateInstance(&stru_180637AE0, 0LL, 1u, &stru_180660B50, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 8LL, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_180321F30(v6);
  }
  return v4 >= 0;
}
