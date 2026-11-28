/*
 * XREFs of CheckEscapesW @ 0x18025D810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 */

unsigned __int64 __fastcall CheckEscapesW(char *a1, unsigned int a2)
{
  char *v2; // rdi
  unsigned __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rax
  HLOCAL v6; // rbx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  while ( 1 )
  {
    result = *(unsigned __int16 *)a1;
    if ( !(_WORD)result )
      break;
    if ( (_WORD)result == 32 || (_WORD)result == 34 || (_WORD)result == 44 || (_WORD)result == 59 || (_WORD)result == 94 )
    {
      v4 = a2;
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&v2[2 * v5] );
      result = v5 + 2;
      if ( a2 >= result )
      {
        result = sub_180054DC0((__int64)a1, 64, a2, &hMem);
        if ( (result & 0x80000000) == 0LL )
        {
          v6 = hMem;
          sub_180092E30(hMem, v4, (__int64)v2);
          sub_180093F10(v2, v4, (const char *)L"\"%s\"", v6);
          return (unsigned __int64)LocalFree(v6);
        }
      }
      return result;
    }
    a1 += 2;
  }
  return result;
}
