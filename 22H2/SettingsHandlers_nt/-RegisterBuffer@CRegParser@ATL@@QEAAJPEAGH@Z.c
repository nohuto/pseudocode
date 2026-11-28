/*
 * XREFs of ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x180013734
 * Callers:
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z @ 0x180013904 (-RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z.c)
 * Callees:
 *     ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x180011D44 (-PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180012D5C (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180012F48 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18022A730 (_alloca_probe.c)
 */

__int64 __fastcall ATL::CRegParser::RegisterBuffer(LPCWSTR *this, const WCHAR *a2, int a3)
{
  WCHAR *v5; // rbp
  int v6; // eax
  int Token; // ebx
  unsigned int v8; // esi
  __int64 v9; // rbx
  LPCWSTR *v10; // r14
  HKEY v11; // rsi
  LPCWSTR v12; // r14
  LPCWSTR v13; // rax
  LPVOID pv; // [rsp+30h] [rbp-2058h] BYREF
  WCHAR String1[4096]; // [rsp+40h] [rbp-2048h] BYREF

  pv = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    v6 = ATL::CRegParser::PreProcessBuffer(this, a2, (unsigned __int16 **)&pv);
    v5 = (WCHAR *)pv;
    Token = v6;
  }
  else
  {
    Token = -2147467261;
  }
  if ( Token >= 0 )
  {
    *this = v5;
    if ( *v5 )
    {
      do
      {
        Token = ATL::CRegParser::NextToken(this, (unsigned __int16 *)String1);
        if ( Token < 0 )
          break;
        v8 = 0;
        v9 = 0LL;
        v10 = (LPCWSTR *)&`ATL::CRegParser::HKeyFromString'::`2'::map;
        while ( lstrcmpiW(String1, *v10) )
        {
          ++v8;
          ++v9;
          v10 += 2;
          if ( v8 >= 0xE )
          {
            v11 = 0LL;
            goto LABEL_12;
          }
        }
        v11 = (HKEY)*(&`ATL::CRegParser::HKeyFromString'::`2'::map + 2 * v9 + 1);
LABEL_12:
        if ( !v11 )
          goto LABEL_26;
        Token = ATL::CRegParser::NextToken(this, (unsigned __int16 *)String1);
        if ( Token < 0 )
          break;
        if ( String1[0] != 123 )
        {
LABEL_26:
          Token = -2147352567;
          break;
        }
        if ( a3 )
        {
          v12 = *this;
          Token = ATL::CRegParser::RegisterSubkeys(this, String1, v11, a3, 0);
          if ( Token < 0 )
          {
            *this = v12;
            ATL::CRegParser::RegisterSubkeys(this, String1, v11, 0, 0);
            break;
          }
        }
        else
        {
          Token = ATL::CRegParser::RegisterSubkeys(this, String1, v11, 0, 0);
          if ( Token < 0 )
            break;
        }
        while ( 1 )
        {
          v13 = *this;
          if ( **this < 9u || *v13 > 0xAu && *v13 != 13 && *v13 != 32 )
            break;
          *this = CharNextW(*this);
        }
      }
      while ( *v13 );
    }
    CoTaskMemFree(v5);
  }
  return (unsigned int)Token;
}
