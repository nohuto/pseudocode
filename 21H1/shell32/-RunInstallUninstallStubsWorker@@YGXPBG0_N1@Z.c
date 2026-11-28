/*
 * XREFs of ?RunInstallUninstallStubsWorker@@YGXPBG0_N1@Z @ 0x69918853
 * Callers:
 *     _RunInstallUninstallStubs@4 @ 0x69912EF0 (_RunInstallUninstallStubs@4.c)
 * Callees:
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     ?RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z @ 0x69918A26 (-RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z.c)
 *     ?RunPendingGPOs@@YGXXZ @ 0x6996ADA7 (-RunPendingGPOs@@YGXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge RunInstallUninstallStubsWorker(
        HKEY a1@<ecx>,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4,
        bool a5)
{
  WCHAR *v6; // esi
  BOOL v7; // ebx
  const unsigned __int16 *v8; // edi
  DWORD i; // eax
  LSTATUS v10; // eax
  SIZE_T v11; // [esp-4h] [ebp-1D4h]
  bool v12; // [esp+4h] [ebp-1CCh]
  HKEY phkResult; // [esp+Ch] [ebp-1C4h] BYREF
  HKEY hKey; // [esp+10h] [ebp-1C0h] BYREF
  ULONG nSize; // [esp+14h] [ebp-1BCh] BYREF
  DWORD cbData; // [esp+18h] [ebp-1B8h] BYREF
  DWORD dwDisposition; // [esp+1Ch] [ebp-1B4h] BYREF
  HKEY__ Data[40]; // [esp+20h] [ebp-1B0h] BYREF
  WCHAR NameBuffer[134]; // [esp+C0h] [ebp-110h] BYREF

  if ( (byte_69D46943 & 0x40) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(L"Software\\Microsoft\\Active Setup\\Installed Components");
  nSize = 129;
  v6 = NameBuffer;
  phkResult = 0;
  hKey = 0;
  if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, NameBuffer, &nSize) )
  {
    if ( nSize > 0x102 )
    {
      ++nSize;
      LODWORD(v11) = 2 * nSize + 2;
      v6 = (WCHAR *)LocalAlloc(0x40u, v11);
      if ( v6 )
      {
        if ( GetUserNameExW((EXTENDED_NAME_FORMAT)65538, v6, &nSize) )
          goto LABEL_4;
        LocalFree(v6);
      }
      v6 = NameBuffer;
    }
    NameBuffer[0] = 0;
  }
LABEL_4:
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Active Setup\\Installed Components", 0, 9u, &phkResult)
    || RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Active Setup\\Installed Components",
         0,
         (LPWSTR)&pszSubIdList,
         0,
         0x2001Fu,
         0,
         &hKey,
         &dwDisposition) )
  {
    goto LABEL_20;
  }
  if ( a1 )
  {
    RunOneInstallStub(a1, (HKEY)v6, (const unsigned __int16 *)0xFFFFFFFF, a2, (char)a3, SBYTE4(v11), v12);
LABEL_20:
    RunPendingGPOs();
    goto LABEL_21;
  }
  cbData = 160;
  v7 = 1;
  if ( RegQueryValueExW(phkResult, L"NoIE4StubProcessing", 0, 0, (LPBYTE)Data, &cbData)
    || *CharUpperW((LPWSTR)Data) != 89 )
  {
    v8 = 0;
    while ( 1 )
    {
      if ( !v7 )
        goto LABEL_20;
      v7 = 0;
      if ( v8 == (const unsigned __int16 *)1 )
        v7 = RunOneInstallStub(
               (HKEY)L"{89820200-ECBD-11cf-8B85-00AA005B4383}",
               (HKEY)v6,
               (const unsigned __int16 *)1,
               a2,
               (char)a3,
               SBYTE4(v11),
               v12) != 0;
      for ( i = 0; ; i = dwDisposition + 1 )
      {
        dwDisposition = i;
        cbData = 80;
        v10 = RegEnumKeyExW(phkResult, i, (LPWSTR)Data, &cbData, 0, 0, 0, 0);
        if ( v10 == 234 )
          continue;
        if ( v10 )
          break;
        if ( v8 != (const unsigned __int16 *)1 || lstrcmpiW((LPCWSTR)Data, L"{89820200-ECBD-11cf-8B85-00AA005B4383}") )
        {
          if ( RunOneInstallStub(Data, (HKEY)v6, v8, a2, (char)a3, SBYTE4(v11), v12) )
            v7 = 1;
        }
      }
      v8 = (const unsigned __int16 *)((char *)v8 + 1);
      if ( (unsigned int)v8 >= 3 )
        goto LABEL_20;
    }
  }
LABEL_21:
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( hKey )
    RegCloseKey(hKey);
  if ( v6 != NameBuffer )
    LocalFree(v6);
  if ( g_hwndInstStubProgress )
  {
    DestroyWindow(g_hwndInstStubProgress);
    g_hwndInstStubProgress = 0;
  }
  if ( (byte_69D46943 & 0x40) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(L"Software\\Microsoft\\Active Setup\\Installed Components");
}
