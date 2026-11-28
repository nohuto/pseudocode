/*
 * XREFs of _lambda_6f266b48bae2cda8fbf8b716ed23ffb5_::operator() @ 0x10229FB9
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6f266b48bae2cda8fbf8b716ed23ffb5__const_&_::Run @ 0x1022AB60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6f266b48bae2cda8fbf8b716ed23ffb5__const_-_-.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z @ 0x100B4370 (-GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z.c)
 */

HKEY __thiscall lambda_6f266b48bae2cda8fbf8b716ed23ffb5_::operator()(int this)
{
  HKEY result; // eax
  BYTE Data[4]; // [esp+8h] [ebp-Ch] BYREF
  int v4; // [esp+Ch] [ebp-8h]
  HKEY hKey; // [esp+10h] [ebp-4h] BYREF

  hKey = 0;
  if ( DataPersistence::CDataPersistence::GetRegKey(
         *(DataPersistence::CDataPersistence **)this,
         *(const unsigned __int16 **)(*(_DWORD *)(this + 4) + 4),
         0,
         0,
         &hKey) >= 0 )
  {
    *(_DWORD *)Data = *(_DWORD *)(this + 8);
    v4 = *(_DWORD *)(this + 12);
    RegSetValueExW(hKey, L"PreferredLaunchViewSize", 0, 3u, Data, 8u);
  }
  result = hKey;
  hKey = 0;
  if ( result )
    return (HKEY)RegCloseKey(result);
  return result;
}
