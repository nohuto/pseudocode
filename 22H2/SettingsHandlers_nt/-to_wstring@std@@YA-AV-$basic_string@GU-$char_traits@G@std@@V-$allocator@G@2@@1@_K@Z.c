/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x180044B10
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x1800203EC (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002EC28 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z @ 0x180015AF0 (--$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@-$basic_string@GU-$char_trai.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

char **__fastcall std::to_wstring(char **a1, unsigned __int64 a2)
{
  _WORD *v4; // r9
  unsigned __int64 v5; // rdx
  char *v6; // rsi
  __int64 v7; // rbx
  _BYTE v9[6]; // [rsp+52h] [rbp-16h] BYREF

  v4 = v9;
  do
  {
    *--v4 = a2 % 0xA + 48;
    a2 /= 0xAuLL;
  }
  while ( a2 );
  a1[2] = 0LL;
  a1[3] = (char *)7;
  *(_WORD *)a1 = 0;
  if ( v4 != (_WORD *)v9 )
  {
    v5 = (v9 - (_BYTE *)v4) >> 1;
    if ( v5 > 7 )
    {
      std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(a1, v5, 0LL, v4);
    }
    else
    {
      v6 = (char *)a1;
      if ( (unsigned __int64)a1[3] >= 8 )
        v6 = *a1;
      v7 = 2 * v5;
      a1[2] = (char *)v5;
      memmove_0(v6, v4, 2 * v5);
      *(_WORD *)&v6[v7] = 0;
    }
  }
  return a1;
}
