/*
 * XREFs of ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z @ 0x1800181E8
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180017F3C (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetMuiStringFromApplicationsRegistration(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v5; // edi
  const unsigned __int16 *FileNameW; // rax
  LSTATUS ValueW; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r9
  DWORD pcbData[4]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszSource[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR SubKey[264]; // [rsp+260h] [rbp-248h] BYREF

  *a3 = 0LL;
  v5 = -2147024809;
  FileNameW = PathFindFileNameW(a1);
  if ( FileNameW != a1 )
  {
    v5 = StringCchPrintfW(SubKey, 0x104uLL, L"Applications\\%s", FileNameW);
    if ( v5 >= 0 )
    {
      pcbData[0] = 520;
      ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, a2, 2u, 0LL, pszSource, pcbData);
      v5 = ValueW;
      if ( ValueW )
      {
        pszSource[0] = 0;
        if ( ValueW > 0 )
          v5 = (unsigned __int16)ValueW | 0x80070000;
      }
      if ( v5 >= 0 )
      {
        v5 = SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
        if ( v5 >= 0 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( pszSource[v11] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, (unsigned int)pszSource, v11);
        }
      }
    }
  }
  return (unsigned int)v5;
}
