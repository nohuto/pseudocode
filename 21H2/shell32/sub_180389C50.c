/*
 * XREFs of sub_180389C50 @ 0x180389C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180075398 @ 0x180075398 (sub_180075398.c)
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18038B750 @ 0x18038B750 (sub_18038B750.c)
 */

__int64 __fastcall sub_180389C50(__int64 a1, __int64 a2, __int64 a3, HICON *a4, HICON *phiconSmall, UINT nIconSize)
{
  int v8; // ebx
  HGDIOBJ v10; // [rsp+30h] [rbp-D0h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  v8 = -2147467259;
  if ( a4 )
  {
    *a4 = 0LL;
    LODWORD(v10) = (unsigned __int16)nIconSize;
    HIDWORD(v10) = (unsigned __int16)nIconSize;
    v8 = sub_18038B750(a1 - 8, v10, &ho);
    if ( v8 >= 0 )
    {
      v8 = sub_180075398((unsigned __int16)nIconSize, ho, a4);
      DeleteObject(ho);
    }
  }
  if ( phiconSmall )
  {
    *phiconSmall = 0LL;
    if ( v8 < 0 )
    {
LABEL_11:
      GetSystemDirectoryW(Buffer, 0x104u);
      PathCchAppend(Buffer, 0x104uLL, L"imageres.dll");
      return (unsigned int)SHDefExtractIconW(Buffer, -1029, 0, a4, phiconSmall, nIconSize);
    }
    LODWORD(ho) = HIWORD(nIconSize);
    HIDWORD(ho) = HIWORD(nIconSize);
    v8 = sub_18038B750(a1 - 8, ho, &v10);
    if ( v8 < 0 )
    {
      if ( a4 )
      {
        DeleteObject(*a4);
        *a4 = 0LL;
      }
    }
    else
    {
      v8 = sub_180075398(HIWORD(nIconSize), v10, phiconSmall);
      DeleteObject(v10);
    }
  }
  if ( v8 < 0 )
    goto LABEL_11;
  return (unsigned int)v8;
}
