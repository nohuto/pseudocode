/*
 * XREFs of sub_1803B1598 @ 0x1803B1598
 * Callers:
 *     sub_1803B1738 @ 0x1803B1738 (sub_1803B1738.c)
 * Callees:
 *     sub_180250E2C @ 0x180250E2C (sub_180250E2C.c)
 *     sub_180298ABC @ 0x180298ABC (sub_180298ABC.c)
 *     sub_1802994BC @ 0x1802994BC (sub_1802994BC.c)
 *     sub_1803B1338 @ 0x1803B1338 (sub_1803B1338.c)
 *     sub_1803B14CC @ 0x1803B14CC (sub_1803B14CC.c)
 *     sub_1803B1738 @ 0x1803B1738 (sub_1803B1738.c)
 */

__int64 __fastcall sub_1803B1598(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  LPWSTR *v5; // r14
  LPCWSTR *v6; // r14
  __int64 v7; // rbp
  char v8; // r15
  __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  if ( (*(_BYTE *)a2 & 0x10) == 0 )
  {
    ++*(_DWORD *)(a1 + 24);
    v6 = (LPCWSTR *)(a1 + 56);
    LODWORD(v12) = a2[8];
    v7 = 0LL;
    v8 = 1;
    HIDWORD(v12) = a2[7];
    v9 = v12;
    *(_QWORD *)(a1 + 40) += v12;
    if ( !sub_1803B14CC(*(char **)(a1 + 56), (__int64)(a2 + 11), (void **)(a1 + 56)) )
      goto LABEL_19;
    if ( !sub_180298ABC(*v6, *(_DWORD *)(a1 + 32), &v12) )
    {
      if ( (*a2 & 0xA00) == 0 )
        goto LABEL_18;
      LODWORD(v12) = sub_180250E2C(*v6, (_DWORD *)&v12 + 1);
    }
    v7 = v12;
    v8 = 0;
LABEL_18:
    PathRemoveFileSpecW((LPWSTR)*v6);
    if ( !v8 )
    {
LABEL_20:
      *(_QWORD *)(a1 + 48) += v7;
      return (unsigned int)sub_1803B1338(a1, 1, (__int64)a2, v7);
    }
LABEL_19:
    v10 = *(unsigned int *)(a1 + 32) + v9 - 1;
    v7 = v10 - v10 % *(unsigned int *)(a1 + 32);
    goto LABEL_20;
  }
  ++*(_DWORD *)(a1 + 20);
  if ( (*a2 & 0x400) == 0 || (*(_BYTE *)(a1 + 12) & 0x20) != 0 || RtlIsNonEmptyDirectoryReparsePointAllowed(a2[9]) )
  {
    v5 = (LPWSTR *)(a1 + 56);
    if ( sub_1803B14CC(*(char **)(a1 + 56), (__int64)(a2 + 11), (void **)(a1 + 56)) )
    {
      ++*(_DWORD *)(a1 + 28);
      v4 = sub_1803B1338(a1, 2, (__int64)a2, 0LL);
      if ( v4 )
      {
        if ( v4 == 1 )
          v4 = 0;
      }
      else if ( *(_DWORD *)(a1 + 20) <= *(_DWORD *)(a1 + 16) )
      {
        v4 = sub_1803B1738(a1);
      }
      sub_1803B1338(a1, 3, 0LL, 0LL);
      PathRemoveFileSpecW(*v5);
      *(_DWORD *)(a1 + 32) = sub_1802994BC(*v5);
    }
  }
  --*(_DWORD *)(a1 + 20);
  return v4;
}
