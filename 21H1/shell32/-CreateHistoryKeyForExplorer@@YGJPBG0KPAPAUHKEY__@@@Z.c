/*
 * XREFs of ?CreateHistoryKeyForExplorer@@YGJPBG0KPAPAUHKEY__@@@Z @ 0x69CA85EC
 * Callers:
 *     ?Clear@CTypeAheadSearchHistoryProvider@@UAGJXZ @ 0x69CA8560 (-Clear@CTypeAheadSearchHistoryProvider@@UAGJXZ.c)
 *     ?CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z @ 0x69CA86AD (-CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z.c)
 *     ?GetKey@CTypeAheadSearchHistoryProvider@@UAGJPAPAUHKEY__@@@Z @ 0x69CA87D0 (-GetKey@CTypeAheadSearchHistoryProvider@@UAGJPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsSearchHistoryEnabled@@YGJXZ @ 0x69CAB844 (-IsSearchHistoryEnabled@@YGJXZ.c)
 */

int __userpurge CreateHistoryKeyForExplorer@<eax>(
        int a1@<edx>,
        va_list a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        HKEY *a6)
{
  int result; // eax
  int v9; // eax
  bool v10; // sf
  unsigned __int16 v11[512]; // [esp+10h] [ebp-404h] BYREF

  result = IsSearchHistoryEnabled();
  if ( result >= 0 )
  {
    if ( result )
    {
      return -2147024846;
    }
    else
    {
      if ( a1 )
        result = StringCchPrintfW(a2, v11, 512, L"SearchHistory\\%s\\%s", a2, a1);
      else
        result = StringCchPrintfW(a2, v11, 512, L"SearchHistory\\%s", a2);
      if ( result >= 0 )
      {
        v9 = SHGetShellKeyEx(1, v11, 1, a3);
        *(_DWORD *)a4 = v9;
        if ( v9 )
        {
          return 0;
        }
        else
        {
          result = GetLastError();
          v10 = result < 0;
          if ( result > 0 )
          {
            result = (unsigned __int16)result | 0x80070000;
            v10 = result < 0;
          }
          if ( !v10 )
            return -2147467259;
        }
      }
    }
  }
  return result;
}
