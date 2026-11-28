/*
 * XREFs of sub_18034F7E0 @ 0x18034F7E0
 * Callers:
 *     sub_18034DE60 @ 0x18034DE60 (sub_18034DE60.c)
 *     sub_18034E7A0 @ 0x18034E7A0 (sub_18034E7A0.c)
 *     sub_18034EEF0 @ 0x18034EEF0 (sub_18034EEF0.c)
 *     sub_18034F784 @ 0x18034F784 (sub_18034F784.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

__int64 __fastcall sub_18034F7E0(__int64 a1, int a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 16) + 8LL * a2));
  v4 = *(_QWORD *)(a1 + 24);
  if ( v3 < v4 )
  {
    if ( v3 != v4 - 1 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 16) + 8 * v3),
        (const void *)(*(_QWORD *)(a1 + 16) + 8 * v3 + 8),
        8 * (v4 - v3) - 8);
      v4 = *(_QWORD *)(a1 + 24);
    }
    *(_QWORD *)(a1 + 24) = v4 - 1;
    return 0;
  }
  else
  {
    v5 = -2147316575;
    sub_1800D1940(
      (int)retaddr,
      79,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      -2147316575);
  }
  return v5;
}
