/*
 * XREFs of sub_18052C850 @ 0x18052C850
 * Callers:
 *     sub_180529C78 @ 0x180529C78 (sub_180529C78.c)
 *     sub_18052AA30 @ 0x18052AA30 (sub_18052AA30.c)
 *     sub_18052BFB0 @ 0x18052BFB0 (sub_18052BFB0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18052C970 @ 0x18052C970 (sub_18052C970.c)
 *     sub_18052CA00 @ 0x18052CA00 (sub_18052CA00.c)
 */

__int64 __fastcall sub_18052C850(const WCHAR *a1, int a2, __int64 a3, __int64 a4)
{
  LPVOID v7; // rbx
  int FreeThreadedMarshaler; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-28h]

  v7 = sub_180114470(0x28uLL);
  if ( v7 )
  {
    *(_QWORD *)v7 = &off_1805F2B10;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_DWORD *)v7 + 4) = 1;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_DWORD *)v7 + 8) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    CoTaskMemFree(*((LPVOID *)v7 + 1));
    v11 = -1LL;
    do
      ++v11;
    while ( a1[v11] );
    FreeThreadedMarshaler = sub_180086AE0(v10, v9, a1, v11, v13, (char **)v7 + 1);
    if ( FreeThreadedMarshaler >= 0 )
    {
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v7, (LPUNKNOWN *)v7 + 3);
      if ( FreeThreadedMarshaler >= 0 )
        FreeThreadedMarshaler = sub_18052C970(v7, &unk_18062E9B0, a4);
    }
    sub_18052CA00(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)FreeThreadedMarshaler;
}
