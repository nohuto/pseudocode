/*
 * XREFs of sub_180032E70 @ 0x180032E70
 * Callers:
 *     sub_180031368 @ 0x180031368 (sub_180031368.c)
 *     sub_180032DF0 @ 0x180032DF0 (sub_180032DF0.c)
 *     sub_1800332A8 @ 0x1800332A8 (sub_1800332A8.c)
 *     sub_18043C964 @ 0x18043C964 (sub_18043C964.c)
 *     sub_18043DA00 @ 0x18043DA00 (sub_18043DA00.c)
 *     sub_18043DAD0 @ 0x18043DAD0 (sub_18043DAD0.c)
 *     sub_18043E170 @ 0x18043E170 (sub_18043E170.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180032E70(__int64 a1)
{
  void **v1; // rbx
  HRESULT v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 *v7; // rsi
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)(a1 + 520);
  if ( *(_QWORD *)(a1 + 520)
    || (sub_180018090((__int64 *)(a1 + 520)),
        v4 = SHCreateItemFromParsingName(L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL, &riid, v1),
        v4 >= 0) )
  {
    if ( *(_QWORD *)(a1 + 528) )
      return 0LL;
    v5 = sub_180114470(32LL, &unk_180704D38);
    v6 = v5;
    if ( v5 )
    {
      *(_DWORD *)(v5 + 8) = 0;
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_DWORD *)(v5 + 24) = 0;
      *(_QWORD *)v5 = off_1805AD2E8;
      *(_DWORD *)(v5 + 28) = 50;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = *(__int64 **)(a1 + 528);
    *(_QWORD *)(a1 + 528) = 0LL;
    if ( v7 )
    {
      sub_180018090(v7 + 2);
      sub_18011498C(v7);
    }
    *(_QWORD *)(a1 + 528) = v6;
    if ( v6 )
      return 0LL;
    v4 = -2147024882;
    v8 = 545LL;
  }
  else
  {
    v8 = 538LL;
  }
  sub_1800D1940(retaddr, v8, "shell\\shell32\\propertreehost.cpp", (unsigned int)v4);
  return (unsigned int)v4;
}
