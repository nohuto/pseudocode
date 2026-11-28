/*
 * XREFs of sub_18027FB40 @ 0x18027FB40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180285C54 @ 0x180285C54 (sub_180285C54.c)
 *     sub_1802875A4 @ 0x1802875A4 (sub_1802875A4.c)
 */

__int64 __fastcall sub_18027FB40(__int64 a1)
{
  __int64 result; // rax
  int v3; // ebx
  int v4; // [rsp+28h] [rbp-130h]
  _DWORD v5[4]; // [rsp+40h] [rbp-118h] BYREF
  CHAR pszDst[80]; // [rsp+50h] [rbp-108h] BYREF
  WCHAR value[80]; // [rsp+A0h] [rbp-B8h] BYREF

  result = sub_180285C54(*(_QWORD *)(a1 + 104), v5);
  v3 = 0;
  if ( (int)result >= 0 )
  {
    if ( PSPropertyBag_ReadStr(*(IPropertyBag **)(a1 + 104), L"VerbToInvoke", value, 80) < 0 )
    {
      return sub_1802875A4(*(IUnknown **)(a1 - 8), 0LL, v4, 0, 196611);
    }
    else if ( SHUnicodeToAnsi(value, pszDst, 80) )
    {
      if ( StrCmpICW(*(LPCWSTR *)(a1 + 112), L"Windows.playmusic") )
      {
        if ( !StrCmpICW(*(LPCWSTR *)(a1 + 112), L"Windows.slideshow") )
          v3 = 15360;
      }
      else
      {
        v3 = 15393;
      }
      return sub_1802875A4(*(IUnknown **)(a1 - 8), pszDst, v4, v3, 196611);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
