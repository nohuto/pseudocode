/*
 * XREFs of sub_1800C7E20 @ 0x1800C7E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005E7B0 @ 0x18005E7B0 (sub_18005E7B0.c)
 *     sub_1800B3E48 @ 0x1800B3E48 (sub_1800B3E48.c)
 *     sub_1800C7F48 @ 0x1800C7F48 (sub_1800C7F48.c)
 *     sub_1800C8068 @ 0x1800C8068 (sub_1800C8068.c)
 *     sub_1800C8138 @ 0x1800C8138 (sub_1800C8138.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C7E20(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  HRESULT v6; // ebx
  LPCWSTR *v7; // rsi
  WCHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = 1;
  if ( !*(_DWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 24) = a2;
    v6 = SHStrDupW(a3, (LPWSTR *)(a1 + 32));
    if ( v6 < 0
      || (v7 = (LPCWSTR *)(a1 + 40), v6 = sub_1800B3E48(a2, (__int64)a3, (PWSTR *)(a1 + 40)), v6 < 0)
      || (v6 = sub_1800C8138(*v7, psz), v6 < 0)
      || (v6 = SHStrDupW(psz, (LPWSTR *)(a1 + 48)), v6 < 0)
      || (v6 = sub_1800C8068(a2, a3), v6 < 0) )
    {
      sub_18005E7B0(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 108) = PathGetDriveNumberW(*v7) + 16;
      sub_1800C7F48(a1);
      v6 = 0;
      *(_DWORD *)(a1 + 56) = 1;
    }
  }
  return (unsigned int)v6;
}
