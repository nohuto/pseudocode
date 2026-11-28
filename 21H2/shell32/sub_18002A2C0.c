/*
 * XREFs of sub_18002A2C0 @ 0x18002A2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002A378 @ 0x18002A378 (sub_18002A378.c)
 *     sub_18008843C @ 0x18008843C (sub_18008843C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18002A2C0(__int64 a1)
{
  const WCHAR *FileNameW; // rbx
  __int64 v3; // r8
  int v4; // eax
  const WCHAR *v5; // rcx
  unsigned int v6; // esi
  _BYTE v8[528]; // [rsp+20h] [rbp-228h] BYREF

  FileNameW = PathFindFileNameW(*(LPCWSTR *)(a1 + 48));
  sub_18002A378(FileNameW);
  v4 = sub_18008843C(*(_QWORD *)(a1 + 56), v8, v3, a1 + 24);
  v5 = *(const WCHAR **)(a1 + 48);
  v6 = v4;
  *(_BYTE *)(a1 + 200) = FileNameW != v5;
  if ( v4 < 0 && FileNameW != v5 && PathFileExistsW(v5) )
    return 1;
  return v6;
}
