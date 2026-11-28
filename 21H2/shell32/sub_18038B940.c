/*
 * XREFs of sub_18038B940 @ 0x18038B940
 * Callers:
 *     sub_18038AB38 @ 0x18038AB38 (sub_18038AB38.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     sub_1803665E8 @ 0x1803665E8 (sub_1803665E8.c)
 */

__int64 __fastcall sub_18038B940(__int64 *a1)
{
  int v1; // ebx
  BOOL v3; // eax
  __int64 v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // r15
  HLOCAL *v7; // rdi
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*a1 )
  {
    v1 = sub_1803665E8(1u, &pv, &v9);
    if ( v1 >= 0 )
    {
      v3 = sub_180035524(a1, 2LL);
      v4 = v9;
      if ( v3 )
      {
        v1 = 0;
        if ( !v9 )
        {
LABEL_14:
          CoTaskMemFree(pv);
          return (unsigned int)v1;
        }
        v5 = (__int64 *)pv;
        v6 = v9;
        do
        {
          if ( (int)sub_1800FE694(a1, *v5) >= 0 )
            *v5 = 0LL;
          ++v5;
          --v6;
        }
        while ( v6 );
      }
      else
      {
        v1 = -2147024882;
      }
      if ( (_DWORD)v4 )
      {
        v7 = (HLOCAL *)pv;
        do
        {
          LocalFree(*v7++);
          --v4;
        }
        while ( v4 );
      }
      goto LABEL_14;
    }
  }
  return (unsigned int)v1;
}
