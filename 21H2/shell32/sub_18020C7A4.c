/*
 * XREFs of sub_18020C7A4 @ 0x18020C7A4
 * Callers:
 *     sub_18021A888 @ 0x18021A888 (sub_18021A888.c)
 *     sub_18026F590 @ 0x18026F590 (sub_18026F590.c)
 *     sub_180270610 @ 0x180270610 (sub_180270610.c)
 *     sub_1802715E0 @ 0x1802715E0 (sub_1802715E0.c)
 *     sub_180539848 @ 0x180539848 (sub_180539848.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180213008 @ 0x180213008 (sub_180213008.c)
 *     sub_180220948 @ 0x180220948 (sub_180220948.c)
 */

__int64 __fastcall sub_18020C7A4(HINSTANCE hInstance, __int64 a2, __int64 a3, int a4, char **a5)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const WCHAR *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-678h]
  WCHAR *pv; // [rsp+30h] [rbp-668h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-658h] BYREF
  _WORD v16[520]; // [rsp+250h] [rbp-448h] BYREF

  *a5 = 0LL;
  v7 = sub_180213008(a3, a4, a3, a4);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)sub_180220948(a3) )
    {
      v10 = pv;
      v11 = -1LL;
      do
        ++v11;
      while ( pv[v11] );
    }
    else
    {
      if ( !LoadStringW(hInstance, 0x8554u, Buffer, 260) )
      {
        v7 = -2147467259;
LABEL_12:
        CoTaskMemFree(pv);
        return (unsigned int)v7;
      }
      sub_180093F10((char *)v16, 520LL, (const char *)Buffer);
      v11 = -1LL;
      do
        ++v11;
      while ( v16[v11] );
      v10 = v16;
    }
    v7 = sub_180086AE0(v9, v8, v10, v11, v13, a5);
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
