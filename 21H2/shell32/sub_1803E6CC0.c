/*
 * XREFs of sub_1803E6CC0 @ 0x1803E6CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 *     sub_1803E6E00 @ 0x1803E6E00 (sub_1803E6E00.c)
 */

__int64 __fastcall sub_1803E6CC0(__int64 a1, int a2, DWORD a3, __int64 ppv)
{
  __int64 v4; // rdx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // edx
  __int64 v11; // rbx

  v4 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v4 )
    return sub_1803E67BC(a1, v4, ppv);
  v5 = v4 - 15;
  if ( !v5 )
  {
    v11 = *(_QWORD *)(a1 + 80);
    sub_1803E6E00(v11 + 64);
    *(_QWORD *)(v11 + 168) = 0LL;
    return 0LL;
  }
  v6 = v5 - 11;
  if ( !v6 )
  {
    *(_DWORD *)ppv = 4;
    return 0LL;
  }
  v7 = (unsigned int)(v6 - 6);
  if ( !(_DWORD)v7 )
    return sub_1803E65C8(a1, v7, a3, (WCHAR *)ppv);
  v8 = (unsigned int)(v7 - 30);
  if ( (_DWORD)v8 )
  {
    v9 = v8 - 15;
    if ( v9 )
    {
      if ( v9 != 6 )
        return 2147500037LL;
      *(_OWORD *)ppv = 0LL;
      *(_QWORD *)(ppv + 16) = 0LL;
      sub_180272228(a1, (int)&off_1805CC380, 1, 0LL, 0, (IID *)&stru_180623110, (void **)ppv);
    }
    else
    {
      *(_DWORD *)ppv |= 0x80000u;
    }
    return 0LL;
  }
  return sub_1803E6718(a1, v8, (char *)ppv);
}
