/*
 * XREFs of sub_1804E1BE0 @ 0x1804E1BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001D3C4 @ 0x18001D3C4 (sub_18001D3C4.c)
 *     sub_18007D6A8 @ 0x18007D6A8 (sub_18007D6A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804E1BE0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // edi
  HKEY v7; // rcx
  HKEY hkey; // [rsp+40h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-38h] BYREF
  int pvData; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-20h] BYREF

  v6 = sub_18001D3C4(a2, a2, *(_BYTE *)(a1 + 12), a4);
  if ( v6 >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    *a4 = 1;
    ppvOut = 0LL;
    if ( (int)sub_18007D6A8(*(IUnknown **)(a1 - 8), (IID *)&stru_18061CBB8, &ppvOut) >= 0 )
    {
      v12 = 0LL;
      if ( (*(int (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &stru_18061F0F8,
             &v12) >= 0
        && (int)SHCORE_142(v12, v14) >= 0 )
      {
        hkey = 0LL;
        if ( (int)SHCORE_120(v14, L"tabsets", 0LL, 0LL, 1, &hkey) >= 0 )
        {
          pcbData = 4;
          if ( !RegGetValueW(hkey, 0LL, L"location", 0x20019u, 0LL, &pvData, &pcbData) && pvData == 257 )
            *a4 = 0;
        }
        v7 = hkey;
        hkey = 0LL;
        if ( v7 )
          RegCloseKey(v7);
      }
      sub_1800056F0(&v12);
    }
    sub_1800056F0((__int64 *)&ppvOut);
  }
  return (unsigned int)v6;
}
