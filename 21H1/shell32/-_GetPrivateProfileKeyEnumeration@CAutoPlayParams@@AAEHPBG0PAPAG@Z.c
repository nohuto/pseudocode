/*
 * XREFs of ?_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AAEHPBG0PAPAG@Z @ 0x69ACD87D
 * Callers:
 *     ?_ParseIntent@CAutoPlayParams@@AAEXPBG0@Z @ 0x69ACE2BB (-_ParseIntent@CAutoPlayParams@@AAEXPBG0@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
        CAutoPlayParams *this,
        LPCWSTR lpAppName,
        LPCWSTR lpFileName,
        unsigned __int16 **a4)
{
  DWORD v4; // esi
  WCHAR *v5; // eax
  unsigned __int16 *v6; // ebx
  DWORD PrivateProfileSectionW; // eax
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  unsigned int v10; // [esp+Ch] [ebp-Ch]
  __int64 v11; // [esp+10h] [ebp-8h]

  v4 = 512;
  *a4 = 0;
  do
  {
    LODWORD(v9) = 2 * v4;
    v10 = v4;
    v11 = 2 * v4;
    v5 = (WCHAR *)LocalAlloc(0x40u, v9);
    v6 = v5;
    if ( !v5 )
      break;
    PrivateProfileSectionW = GetPrivateProfileSectionW(lpAppName, v5, v4, lpFileName);
    if ( PrivateProfileSectionW )
    {
      if ( PrivateProfileSectionW == v4 - 2 )
      {
        if ( (unsigned int)v11 > v4 )
          v4 *= 2;
        HIDWORD(v11) = v10 < (unsigned int)v11;
      }
      else
      {
        *a4 = v6;
        v6 = 0;
      }
    }
    LocalFree(v6);
  }
  while ( HIDWORD(v11) );
  return *a4 != 0;
}
