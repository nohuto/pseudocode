/*
 * XREFs of CAssocElement::_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___ @ 0x1802458D0
 * Callers:
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800B1334 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180028418 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x1802493A0 (-_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        PCWSTR **a7)
{
  __int64 KeyVal; // rax
  int v8; // r10d
  __int64 v9; // r11
  unsigned __int16 *v10; // r8
  __int64 v11; // rdi
  unsigned __int16 v13[128]; // [rsp+30h] [rbp-118h] BYREF

  KeyVal = _FindKeyVal(a5, &unk_1805F6150, 2LL);
  if ( KeyVal )
  {
    v10 = *(unsigned __int16 **)(KeyVal + 8);
    v11 = *(_QWORD *)(KeyVal + 16);
    if ( (a5 & 0x1000000) == 0 )
    {
      if ( (a5 & 0x800000) != 0 )
        v11 = v9;
      return (unsigned int)QueryValueMuiString((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    }
    if ( !v10 )
      return (unsigned int)QueryValueMuiString((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    v8 = StringCchPrintfW(v13, 128LL, v10, v9);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)QueryValueMuiString((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    }
  }
  return (unsigned int)v8;
}
