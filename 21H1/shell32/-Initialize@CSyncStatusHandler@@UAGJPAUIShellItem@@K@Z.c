/*
 * XREFs of ?Initialize@CSyncStatusHandler@@UAGJPAUIShellItem@@K@Z @ 0x698F06F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __userpurge CSyncStatusHandler::Initialize@<eax>(
        int a1@<edi>,
        CSyncStatusHandler *this,
        IUnknown *punk,
        unsigned int a4)
{
  HRESULT v4; // esi
  LSTATUS v5; // eax
  bool v6; // sf
  GUID *v7; // esi
  unsigned __int16 *p_Data2; // esi
  size_t v10; // [esp-8h] [ebp-2Ch]
  DWORD cSubKeys; // [esp+8h] [ebp-1Ch] BYREF
  HKEY phkResult; // [esp+Ch] [ebp-18h] BYREF
  IID rclsid; // [esp+10h] [ebp-14h] BYREF

  v4 = -2147023649;
  if ( !*((_BYTE *)this + 20) )
  {
    v4 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 4);
    if ( v4 >= 0 )
    {
      HIDWORD(v10) = a1;
      cSubKeys = 0;
      v5 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
             0,
             9u,
             &phkResult);
      v6 = v5 < 0;
      if ( v5 > 0 )
        v6 = 1;
      if ( !v6 )
      {
        RegQueryInfoKeyW(phkResult, 0, 0, 0, &cSubKeys, 0, 0, 0, 0, 0, 0, 0);
        RegCloseKey(phkResult);
      }
      if ( cSubKeys )
      {
        LODWORD(v10) = 16;
        v7 = &g_clsidTestSyncManager;
        if ( !memcmp(&g_clsidTestSyncManager, &GUID_NULL, v10) )
          v7 = &CLSID_SyncIntegrationManager;
        rclsid.Data1 = v7->Data1;
        p_Data2 = &v7->Data2;
        *(_DWORD *)&rclsid.Data2 = *(_DWORD *)p_Data2;
        p_Data2 += 2;
        *(_DWORD *)rclsid.Data4 = *(_DWORD *)p_Data2;
        *(_DWORD *)&rclsid.Data4[4] = *((_DWORD *)p_Data2 + 1);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 3);
        v4 = CoCreateInstance(&rclsid, 0, 4u, &_GUID_ef01eb89_5a19_42cb_bc8c_f10ed6c6791b, (LPVOID *)this + 3);
      }
    }
    *((_BYTE *)this + 20) = 1;
  }
  return v4;
}
