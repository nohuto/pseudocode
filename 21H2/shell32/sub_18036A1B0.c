/*
 * XREFs of sub_18036A1B0 @ 0x18036A1B0
 * Callers:
 *     sub_1802BF3FC @ 0x1802BF3FC (sub_1802BF3FC.c)
 *     sub_1802C3D58 @ 0x1802C3D58 (sub_1802C3D58.c)
 *     sub_18036BEE0 @ 0x18036BEE0 (sub_18036BEE0.c)
 *     sub_180370178 @ 0x180370178 (sub_180370178.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180374EE0 @ 0x180374EE0 (sub_180374EE0.c)
 */

__int64 __fastcall sub_18036A1B0(LPCWSTR lpString2, LPVOID *ppv)
{
  HRESULT Instance; // edi
  int v5; // edx
  int v6; // ecx
  WCHAR psz1[8]; // [rsp+30h] [rbp-38h] BYREF

  Instance = CoCreateInstance(&stru_180678170, 0LL, 0x4004u, &stru_18065F208, ppv);
  if ( Instance >= 0 )
  {
    wcscpy(psz1, L"\\\\?\\");
    if ( StrCmpNW_0(psz1, lpString2, 4) )
    {
      if ( !*lpString2
        || (v6 = *lpString2, (unsigned int)(v6 - 97) > 0x19) && (unsigned int)(v6 - 65) > 0x19
        || (v5 = 1, lpString2[1] != 58) )
      {
        v5 = 0;
      }
    }
    else
    {
      v5 = sub_180374EE0(lpString2);
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR, bool))(*(_QWORD *)*ppv + 24LL))(*ppv, lpString2, v5 != 0);
    if ( Instance < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
      *ppv = 0LL;
    }
  }
  return (unsigned int)Instance;
}
