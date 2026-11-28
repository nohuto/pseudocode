/*
 * XREFs of _ResourceStringCoAllocFormatMessageVA@16 @ 0x69CEC5B2
 * Callers:
 *     _ResourceStringCoAllocFormatMessage @ 0x69CEC599 (_ResourceStringCoAllocFormatMessage.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?HRESULTFromLastErrorError@@YGJXZ @ 0x69CEC56A (-HRESULTFromLastErrorError@@YGJXZ.c)
 */

int __userpurge ResourceStringCoAllocFormatMessageVA@<eax>(
        HMODULE a1@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        int a3@<edi>,
        char **a4,
        va_list Arguments)
{
  int ErrorError; // esi
  unsigned int v6; // kr00_4
  char *v7; // eax
  char *v8; // edi
  SIZE_T v10; // [esp-Ch] [ebp-18h]
  unsigned int v11; // [esp-8h] [ebp-14h]
  LPCVOID lpSource; // [esp+4h] [ebp-8h] BYREF
  WCHAR Buffer[2]; // [esp+8h] [ebp-4h] BYREF

  ErrorError = TResourceStringAllocCopyEx<unsigned short *>(
                 a1,
                 a3,
                 (int)a1,
                 ResourceStringAllocCopyExLocalAlloc,
                 (int)a1,
                 (void **)&lpSource);
  if ( ErrorError >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource, 0, 0, Buffer, 0, &Arguments) )
    {
      ErrorError = -2147024882;
      v6 = wcslen(*(const unsigned __int16 **)Buffer);
      HIDWORD(v10) = a3;
      LODWORD(v10) = 2 * (v6 + 1);
      v7 = (char *)CoTaskMemAlloc(v10);
      v8 = v7;
      if ( v7 )
      {
        ErrorError = StringCchCopyW(v6 + 1, v7, *(unsigned __int16 **)Buffer, v11, a2);
        if ( ErrorError >= 0 )
        {
          *a4 = v8;
          v8 = 0;
        }
        CoTaskMemFree(v8);
      }
      LocalFree(*(HLOCAL *)Buffer);
    }
    else
    {
      ErrorError = HRESULTFromLastErrorError();
    }
    LocalFree((HLOCAL)lpSource);
  }
  return ErrorError;
}
