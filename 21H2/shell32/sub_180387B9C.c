/*
 * XREFs of sub_180387B9C @ 0x180387B9C
 * Callers:
 *     sub_1803878B0 @ 0x1803878B0 (sub_1803878B0.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     sub_180387890 @ 0x180387890 (sub_180387890.c)
 *     sub_18038808C @ 0x18038808C (sub_18038808C.c)
 */

__int64 __fastcall sub_180387B9C(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // r9d
  __int64 v8; // rcx
  unsigned int v9; // r15d
  __int64 i; // rsi
  __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx

  *a3 = 0LL;
  v7 = sub_18038808C(a1);
  if ( (v7 & 0x80000000) == 0 )
  {
    if ( a2 >= (unsigned int)sub_180387890(v6) )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v9 = *(_DWORD *)(v8 + 8);
      for ( i = v8 + 16; ; i += (-(__int64)(v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 + *(unsigned __int16 *)(i + 4) )
      {
        v11 = *(unsigned __int16 *)(i + 4);
        v12 = a1 + (unsigned int)sub_180094E58((_WORD *)a1, 0LL);
        v13 = v11 + i + (-(__int64)(v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6;
        v7 = v12 < v13 ? 0x80004003 : 0;
        if ( v13 > v12 )
          break;
        if ( !a2-- )
        {
          *a3 = i;
          return v7;
        }
        v9 = *(_DWORD *)(a1 + 8);
      }
    }
  }
  return v7;
}
