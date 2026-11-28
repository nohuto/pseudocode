/*
 * XREFs of ?_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z @ 0x69A30918
 * Callers:
 *     ?CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z @ 0x69A2886B (-CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YGJHPAH000@Z @ 0x69A289D0 (-CDBurn_GetTaskInfo@@YGJHPAH000@Z.c)
 *     ?QueryContextMenu@CCDBurn@@UAGJPAUHMENU__@@IIII@Z @ 0x69A2AC40 (-QueryContextMenu@CCDBurn@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z @ 0x6997570F (-_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_IsUdfAutoCloseEnabled@@YGJPAH0@Z @ 0x69A28B6F (-CDBurn_IsUdfAutoCloseEnabled@@YGJPAH0@Z.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69A2F797 (-_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z @ 0x69A339BD (-_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z.c)
 */

void __thiscall CCDBurn::_GetTaskInfo(CCDBurn *this, int a2, int *a3, int *a4, int *a5, int *a6)
{
  int *v6; // esi
  HKEY v7; // esi
  int v8; // edx
  BOOL v9; // eax
  __int16 v10; // si
  CCDBurn *v11; // eax
  int *v12; // [esp+0h] [ebp-34h]
  HKEY *v13; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-34h]
  int *v15; // [esp+4h] [ebp-30h]
  int v16; // [esp+4h] [ebp-30h]
  HKEY hkey; // [esp+14h] [ebp-20h] BYREF
  CCDBurn *v18; // [esp+18h] [ebp-1Ch] BYREF
  int v19; // [esp+1Ch] [ebp-18h] BYREF
  int v20; // [esp+20h] [ebp-14h] BYREF
  int pvData; // [esp+24h] [ebp-10h] BYREF
  unsigned __int16 v22[2]; // [esp+28h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+2Ch] [ebp-8h] BYREF

  v18 = this;
  v6 = a4;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( CCDBurn::_GetCachedDriveInfo(0, v22, 0, v12, v15) >= 0 && *(_DWORD *)v22 )
  {
    pvData = 0;
    *(_DWORD *)v22 = 0;
    v20 = 0;
    v19 = 0;
    if ( CCDBurn::_GetCachedMediaInfoKey(&hkey, (const unsigned __int16 *)v18 + 34, 0, v13, v16) >= 0 )
    {
      v7 = hkey;
      pcbData = 4;
      SHGetValueW(hkey, 0, L"Live FS", 0, &pvData, &pcbData);
      pcbData = 4;
      SHGetValueW(v7, 0, L"Can Close", 0, v22, &pcbData);
      pcbData = 4;
      SHGetValueW(v7, 0, L"IsImapiEraseSupported", 0, &v20, &pcbData);
      pcbData = 4;
      SHGetValueW(v7, 0, L"Media Type", 0, &v19, &pcbData);
      RegCloseKey(v7);
      v6 = a4;
    }
    v8 = pvData;
    if ( a3 && !pvData )
      *a3 = 1;
    if ( v6 )
    {
      v9 = !v8 && CCDBurn::_StagingAreaHasFiles(v14);
      *v6 = v9;
    }
    if ( a5 )
      *a5 = v20;
    if ( a6 )
    {
      v10 = v19;
      v18 = 0;
      pcbData = 0;
      CDBurn_IsUdfAutoCloseEnabled((int *)&v18, (int *)&pcbData);
      v11 = v18;
      if ( (v10 & 0xD000) == 0 )
        v11 = (CCDBurn *)pcbData;
      if ( !v11 || a2 )
        *a6 = *(_DWORD *)v22;
    }
  }
}
