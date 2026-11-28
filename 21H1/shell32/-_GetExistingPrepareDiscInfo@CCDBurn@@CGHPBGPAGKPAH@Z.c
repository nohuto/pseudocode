/*
 * XREFs of ?_GetExistingPrepareDiscInfo@CCDBurn@@CGHPBGPAGKPAH@Z @ 0x69A303B6
 * Callers:
 *     ?_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z @ 0x69A3475C (-_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69A2F797 (-_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 */

int __userpurge CCDBurn::_GetExistingPrepareDiscInfo@<eax>(
        _WORD *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int *a6)
{
  int v7; // esi
  HKEY *v9; // [esp+0h] [ebp-1Ch]
  int v10; // [esp+4h] [ebp-18h]
  HKEY hkey; // [esp+Ch] [ebp-10h] BYREF
  int pvData; // [esp+10h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+14h] [ebp-8h] BYREF

  v7 = 0;
  *a1 = 0;
  if ( CCDBurn::_GetCachedMediaInfoKey(&hkey, a2, 0, v9, v10) >= 0 )
  {
    pcbData = 34;
    if ( !SHGetValueW(hkey, 0, L"Disc Label", 0, a1, &pcbData) )
    {
      pcbData = 4;
      if ( !SHGetValueW(hkey, 0, L"Mastered", 0, &pvData, &pcbData) )
      {
        v7 = 1;
        *(_DWORD *)a4 = pvData;
      }
    }
    RegCloseKey(hkey);
  }
  return v7;
}
