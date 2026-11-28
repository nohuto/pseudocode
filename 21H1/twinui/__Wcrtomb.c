/*
 * XREFs of __Wcrtomb @ 0x10127481
 * Callers:
 *     ?_Donarrow@?$ctype@G@std@@IBEDGD@Z @ 0x10254FE2 (-_Donarrow@-$ctype@G@std@@IBEDGD@Z.c)
 * Callees:
 *     <none>
 */

int __cdecl _Wcrtomb(char *lpMultiByteStr, wchar_t a2, mbstate_t *a3, const _Cvtvec *a4)
{
  int result; // eax
  BOOL UsedDefaultChar; // [esp+4h] [ebp-4h] BYREF

  if ( *(_DWORD *)a4->_Isleadbyte )
  {
    if ( a2 <= 0xFFu )
    {
      *lpMultiByteStr = a2;
      return 1;
    }
    goto LABEL_6;
  }
  UsedDefaultChar = 0;
  result = WideCharToMultiByte(a4->_Mbcurmax, 0, (LPCWCH)&a2, 1, lpMultiByteStr, a4->_Isclocale, 0, &UsedDefaultChar);
  if ( !result || UsedDefaultChar )
  {
LABEL_6:
    *__errno() = 42;
    return -1;
  }
  return result;
}
