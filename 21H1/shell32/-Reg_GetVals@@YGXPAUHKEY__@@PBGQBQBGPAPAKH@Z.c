/*
 * XREFs of ?Reg_GetVals@@YGXPAUHKEY__@@PBGQBQBGPAPAKH@Z @ 0x699687D8
 * Callers:
 *     ?GetUASettings@@YGXXZ @ 0x699114C7 (-GetUASettings@@YGXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge Reg_GetVals(
        HKEY a1@<ecx>,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *const *const a4,
        unsigned int **a5,
        int a6)
{
  int i; // esi
  unsigned int pvData; // [esp+8h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+Ch] [ebp-8h] BYREF

  for ( i = 0; i < 2; ++i )
  {
    pcbData = 4;
    if ( !SHGetValueW(a1, L"UserAssist\\Settings", off_6981E5C0[i], 0, &pvData, &pcbData) )
      *off_69D41DA4[i] = pvData;
  }
}
