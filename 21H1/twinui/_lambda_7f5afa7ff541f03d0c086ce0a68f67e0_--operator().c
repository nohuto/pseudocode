/*
 * XREFs of _lambda_7f5afa7ff541f03d0c086ce0a68f67e0_::operator() @ 0x1022A1E3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const_&_::Run @ 0x1022AB80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f5afa7ff541f03d0c086ce0a68f67e_ea_1022AB80.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z @ 0x100B4370 (-GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z.c)
 */

HKEY __thiscall lambda_7f5afa7ff541f03d0c086ce0a68f67e0_::operator()(int this)
{
  const void *v2; // ecx
  HKEY result; // eax
  unsigned int v4; // [esp+0h] [ebp-10h]
  struct _SECURITY_ATTRIBUTES *v5; // [esp+4h] [ebp-Ch]
  BYTE Data[4]; // [esp+8h] [ebp-8h] BYREF
  HKEY hKey; // [esp+Ch] [ebp-4h] BYREF

  hKey = 0;
  if ( DataPersistence::CDataPersistence::GetRegKey(
         *(DataPersistence::CDataPersistence **)this,
         *(const unsigned __int16 **)(*(_DWORD *)(this + 4) + 4),
         0,
         0,
         &hKey) >= 0 )
  {
    *(_DWORD *)Data = *(_DWORD *)(this + 8);
    _RegSetKeyValueWithSDDL(L"PreferredLaunchWindowingMode", hKey, 0, 4u, Data, 4u, v2, v4, v5);
  }
  result = hKey;
  hKey = 0;
  if ( result )
    return (HKEY)RegCloseKey(result);
  return result;
}
