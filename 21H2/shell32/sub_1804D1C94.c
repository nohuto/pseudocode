/*
 * XREFs of sub_1804D1C94 @ 0x1804D1C94
 * Callers:
 *     sub_1804D1E04 @ 0x1804D1E04 (sub_1804D1E04.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804D1C94(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]

  v4 = 0;
  if ( (unsigned int)SHCORE_200(a2 + 4, &v11) )
  {
    v5 = 0x101B5081645FF040LL - v11;
    if ( v11 == 0x101B5081645FF040LL )
      v5 = 0x4E952F00AA00089FLL - v12;
    if ( !v5 )
    {
      *a3 |= 1u;
      return 1;
    }
    v6 = 0x10693AEA20D04FE0LL - v11;
    if ( v11 == 0x10693AEA20D04FE0LL )
      v6 = 0x9D30302B0008D8A2uLL - v12;
    if ( !v6 )
    {
      *a3 |= 8u;
      return 1;
    }
    v7 = 0x44A73F7259031A47LL - v11;
    if ( v11 == 0x44A73F7259031A47LL )
      v7 = 0xEE306BFE9555C589uLL - v12;
    if ( !v7 )
    {
      *a3 |= 2u;
      return 1;
    }
    v8 = 0x4350BE21F02C1A0DLL - v11;
    if ( v11 == 0x4350BE21F02C1A0DLL )
      v8 = 0x3CEF96FC6773B088LL - v12;
    if ( !v8 )
    {
      *a3 |= 4u;
      return 1;
    }
    v9 = 0x4D6C6CE55399E694LL - v11;
    if ( v11 == 0x4D6C6CE55399E694LL )
      v9 = 0xA0CBFD70881DCE8FuLL - v12;
    if ( !v9 )
    {
      *a3 |= 0x10u;
      return 1;
    }
  }
  return v4;
}
