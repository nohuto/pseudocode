/*
 * XREFs of sub_18036B320 @ 0x18036B320
 * Callers:
 *     sub_18036D728 @ 0x18036D728 (sub_18036D728.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036BD00 @ 0x18036BD00 (sub_18036BD00.c)
 *     sub_18036F8E8 @ 0x18036F8E8 (sub_18036F8E8.c)
 *     sub_18036FA30 @ 0x18036FA30 (sub_18036FA30.c)
 *     sub_18036FACC @ 0x18036FACC (sub_18036FACC.c)
 *     sub_1803730B4 @ 0x1803730B4 (sub_1803730B4.c)
 *     sub_1803732A8 @ 0x1803732A8 (sub_1803732A8.c)
 */

__int64 __fastcall sub_18036B320(__int64 a1, const WCHAR *a2, char a3)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  int v7; // ebx
  __int64 v8; // rdi
  LPWSTR FileNameW; // rax
  __int64 v11; // [rsp+20h] [rbp-2D8h]
  __int64 v12; // [rsp+30h] [rbp-2C8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-2B8h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-238h] BYREF

  LoadStringW(hInstance, ((a3 & 6) != 0) + 17419, Buffer, 64);
  v6 = -1LL;
  do
    ++v6;
  while ( Buffer[v6] );
  v7 = sub_180086AE0((__int64)Buffer, v5, Buffer, v6, v11, (char **)(a1 + 24));
  if ( v7 >= 0 )
  {
    v7 = sub_18036BD00(a1, L"MSAutoRun");
    if ( v7 >= 0 && (int)sub_1800ABE14(a2, 1u, &v12) >= 0 )
    {
      v8 = v12;
      if ( (int)sub_1803732A8(v12, pszPath) >= 0 || (v7 = sub_1803730B4(v8, pszPath), v7 >= 0) )
      {
        PathRemoveArgsW(pszPath);
        PathUnquoteSpacesW(pszPath);
        FileNameW = PathFindFileNameW(pszPath);
        v7 = sub_18036F8E8(a1, v8, FileNameW);
        if ( v7 >= 0 )
          v7 = sub_18036FACC(a1, pszPath);
      }
      sub_18036FA30(a1, v8);
      sub_1800AB7BC(v8);
    }
  }
  return (unsigned int)v7;
}
