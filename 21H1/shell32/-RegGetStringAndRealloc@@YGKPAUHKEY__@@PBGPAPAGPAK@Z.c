/*
 * XREFs of ?RegGetStringAndRealloc@@YGKPAUHKEY__@@PBGPAPAGPAK@Z @ 0x69AE8D4C
 * Callers:
 *     ?_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8E5E (-_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __userpurge RegGetStringAndRealloc@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        void **a3,
        unsigned __int16 *a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  LSTATUS v7; // edi
  HLOCAL v8; // eax
  UINT v10; // [esp+0h] [ebp-20h]
  DWORD pcbData; // [esp+14h] [ebp-Ch] BYREF
  DWORD pdwType; // [esp+18h] [ebp-8h] BYREF

  *(_WORD *)*a3 = 0;
  pcbData = *(_DWORD *)a4;
  v7 = SHQueryValueExW(a2, a1, 0, &pdwType, *a3, &pcbData);
  if ( v7 == 234 )
  {
    v8 = LocalReAlloc(*a3, pcbData | 0x200000000LL, v10);
    if ( v8 )
    {
      *a3 = v8;
      *(_DWORD *)a4 = pcbData;
      return SHQueryValueExW(a2, a1, 0, &pdwType, *a3, &pcbData);
    }
  }
  return v7;
}
