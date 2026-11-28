/*
 * XREFs of ?_IsMediaValidForBurning@CCDBurn@@CGXPBGPAH1@Z @ 0x69A31856
 * Callers:
 *     ?CDBurn_MediaSupportedForBurn@@YGXHPAH0@Z @ 0x69A28BE5 (-CDBurn_MediaSupportedForBurn@@YGXHPAH0@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YGHH@Z @ 0x69A291B5 (-CDBurn_ShouldBindToStagingFolder@@YGHH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69A2F797 (-_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 */

void __userpurge CCDBurn::_IsMediaValidForBurning(
        int *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        int *a4,
        int *a5)
{
  int *v5; // esi
  int v6; // edi
  HKEY v7; // esi
  HKEY *v8; // [esp+0h] [ebp-24h]
  int v9; // [esp+4h] [ebp-20h]
  int pvData; // [esp+10h] [ebp-14h] BYREF
  int v12; // [esp+14h] [ebp-10h] BYREF
  HKEY hkey; // [esp+18h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+1Ch] [ebp-8h] BYREF

  v5 = a1;
  v6 = 0;
  pvData = 0;
  if ( CCDBurn::_GetCachedMediaInfoKey(&hkey, a2, 0, v8, v9) >= 0 )
  {
    v7 = hkey;
    pcbData = 4;
    SHGetValueW(hkey, 0, L"Live FS", 0, &pvData, &pcbData);
    if ( !pvData )
    {
      pcbData = 4;
      v6 = 1;
      hkey = 0;
      SHGetValueW(v7, 0, L"Blank Disc", 0, &hkey, &pcbData);
      if ( !hkey )
      {
        pcbData = 4;
        v12 = 0;
        SHGetValueW(v7, 0, L"Imapi Media State", 0, &v12, &pcbData);
        if ( (v12 & 0x6008) != 0 || !v12 )
          v6 = 0;
      }
    }
    RegCloseKey(v7);
    v5 = a1;
  }
  if ( a3 )
    *(_DWORD *)a3 = pvData != 0;
  *v5 = v6;
}
