/*
 * XREFs of ?DeleteRegKey@CDataPersistence@DataPersistence@@AAEJPBG0@Z @ 0x1022A781
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2ccb175d7e36d283251eb13f14d5fa9__const_&_::Run @ 0x1022ABA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a2ccb175d7e36d283251eb13f14d5fa_ea_1022ABA0.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z @ 0x100B4370 (-GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z.c)
 */

unsigned int __thiscall DataPersistence::CDataPersistence::DeleteRegKey(
        DataPersistence::CDataPersistence *this,
        unsigned __int16 *a2,
        const unsigned __int16 *lpSubKey)
{
  int v3; // eax
  LSTATUS v4; // eax
  unsigned int v5; // esi
  HKEY v6; // eax
  HKEY hKey; // [esp+8h] [ebp-4h] BYREF

  hKey = 0;
  if ( DataPersistence::CDataPersistence::GetRegKey(this, a2, 0, 1, &hKey) < 0 )
  {
    v5 = 0;
  }
  else
  {
    v3 = wcscmp(lpSubKey, (const unsigned __int16 *)&pszDefault);
    if ( v3 )
      v3 = v3 < 0 ? -1 : 1;
    if ( v3 )
      v4 = RegDeleteKeyExW(hKey, (LPCWSTR)lpSubKey, 0xF003Fu, 0);
    else
      v4 = RegDeleteTreeW(hKey, 0);
    v5 = v4;
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x80070000;
  }
  v6 = hKey;
  hKey = 0;
  if ( v6 )
    RegCloseKey(v6);
  return v5;
}
