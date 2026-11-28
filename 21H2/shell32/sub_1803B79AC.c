/*
 * XREFs of sub_1803B79AC @ 0x1803B79AC
 * Callers:
 *     sub_1803B769C @ 0x1803B769C (sub_1803B769C.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1803B77C4 @ 0x1803B77C4 (sub_1803B77C4.c)
 */

void __fastcall sub_1803B79AC(const WCHAR *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  char *v3; // rbx
  __int64 v4; // rsi
  char *v5; // rcx
  __int16 v6; // ax
  __int64 v7; // rdi
  char *v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  if ( (int)sub_180086AE0((__int64)a1, a2, a1, v2, v9, (char **)&pv) >= 0 )
  {
    v3 = (char *)pv;
    LODWORD(v4) = 0;
    v5 = (char *)pv;
    if ( *(_WORD *)pv )
    {
      v6 = *(_WORD *)pv;
      v7 = 0LL;
      v8 = (char *)pv;
      do
      {
        if ( v6 == 59 )
        {
          *(_WORD *)v8 = 0;
          sub_1803B77C4((__int64)v5);
          v5 = &v3[v7 + 2];
        }
        v4 = (unsigned int)(v4 + 1);
        v7 = 2 * v4;
        v8 = &v3[2 * v4];
        v6 = *(_WORD *)v8;
      }
      while ( *(_WORD *)v8 );
    }
    CoTaskMemFree(v3);
  }
}
