/*
 * XREFs of sub_180066CC0 @ 0x180066CC0
 * Callers:
 *     sub_1800B3224 @ 0x1800B3224 (sub_1800B3224.c)
 * Callees:
 *     sub_18001DEEC @ 0x18001DEEC (sub_18001DEEC.c)
 *     sub_18001F424 @ 0x18001F424 (sub_18001F424.c)
 *     sub_1800B052C @ 0x1800B052C (sub_1800B052C.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180066CC0(__int64 a1)
{
  char v3; // dl
  unsigned __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned __int8)sub_1800B052C(a1) )
  {
    v3 = 0;
    v4 = 0LL;
    do
    {
      if ( v4 >= *(_QWORD *)(a1 + 48) )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * v4) == -1 )
      {
        v9 = 0LL;
        v10 = 0LL;
        do
        {
          if ( v9 >= *(_QWORD *)(a1 + 80) )
            break;
          ++v9;
          v11 = *(unsigned int *)(v10 + *(_QWORD *)(a1 + 64) + 8);
          v10 += 32LL;
          v3 = v11 == v4;
        }
        while ( v11 != v4 );
      }
      else
      {
        v5 = sub_1800B0548(a1, v4, &v12);
        v6 = v5;
        if ( v5 < 0 )
        {
          sub_1800D1940(
            retaddr,
            1180LL,
            "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (unsigned int)v5);
          return v6;
        }
        v3 = sub_18001DEEC(v12, *(__int64 **)(a1 + 64), *(_QWORD *)(a1 + 80), v4);
      }
      ++v4;
    }
    while ( !v3 );
    if ( v3 )
    {
      v7 = sub_18001F424(a1);
      v8 = v7;
      if ( v7 < 0 )
      {
        sub_1800D1940(retaddr, 1196LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v7);
        return v8;
      }
    }
  }
  return 0LL;
}
