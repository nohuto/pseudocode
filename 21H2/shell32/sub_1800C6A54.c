/*
 * XREFs of sub_1800C6A54 @ 0x1800C6A54
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_180484AEC @ 0x180484AEC (sub_180484AEC.c)
 * Callees:
 *     sub_1800A37D0 @ 0x1800A37D0 (sub_1800A37D0.c)
 *     sub_1800A3A08 @ 0x1800A3A08 (sub_1800A3A08.c)
 *     sub_1800C6B48 @ 0x1800C6B48 (sub_1800C6B48.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180135B3C @ 0x180135B3C (sub_180135B3C.c)
 */

__int64 __fastcall sub_1800C6A54(int **a1, HKEY a2, __int64 a3)
{
  HKEY v3; // rbp
  int v6; // ebx
  int v7; // edi
  __int64 v8; // rdx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  LOBYTE(a2) = 1;
  sub_180135B3C(&unk_180704408, a2);
  sub_1800A3A08((__int64)a1);
  v6 = 0;
  if ( *a1 )
    v7 = **a1;
  else
    v7 = 0;
  if ( !RegOpenKeyExW(v3, L"Shell", 0, 0x20019u, &hKey) )
  {
    sub_1800C6B48(a1, hKey, v3, a3);
    sub_1800A37D0((__int64)a1, hKey, (__int64)v3);
    RegCloseKey(hKey);
  }
  LOBYTE(v8) = 1;
  sub_180135B3C(&unk_180704408, v8);
  if ( *a1 )
    v6 = **a1;
  return (unsigned int)(v6 - v7);
}
