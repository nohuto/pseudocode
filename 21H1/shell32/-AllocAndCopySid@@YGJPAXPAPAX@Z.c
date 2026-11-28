/*
 * XREFs of ?AllocAndCopySid@@YGJPAXPAPAX@Z @ 0x69A92C55
 * Callers:
 *     ?_Init@CAce@@AAEJPAXKEEG0@Z @ 0x69A94CB9 (-_Init@CAce@@AAEJPAXKEEG0@Z.c)
 *     ?GetCurrentUserSid@@YGJPAPAX@Z @ 0x69C88564 (-GetCurrentUserSid@@YGJPAPAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __usercall AllocAndCopySid@<eax>(_DWORD *a1@<edx>, void *a2@<ecx>, unsigned int a3@<edi>)
{
  unsigned int v4; // esi
  HLOCAL v5; // eax
  void *v6; // edi
  signed int LastError; // eax
  bool v8; // sf
  SIZE_T v10; // [esp-8h] [ebp-18h]
  DWORD nDestinationSidLength; // [esp+Ch] [ebp-4h]

  v4 = -2147024809;
  *a1 = 0;
  if ( IsValidSid(a2) )
  {
    v10 = __PAIR64__(a3, GetLengthSid(a2));
    nDestinationSidLength = v10;
    v4 = -2147024882;
    v5 = LocalAlloc(0x40u, v10);
    v6 = v5;
    if ( v5 )
    {
      if ( CopySid(nDestinationSidLength, v5, a2) )
      {
        v4 = 0;
        *a1 = v6;
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError;
        v8 = LastError < 0;
        if ( LastError > 0 )
        {
          v4 = (unsigned __int16)LastError | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
          v4 = -2147467259;
        LocalFree(v6);
      }
    }
  }
  return v4;
}
