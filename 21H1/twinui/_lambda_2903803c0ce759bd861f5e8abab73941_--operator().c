/*
 * XREFs of _lambda_2903803c0ce759bd861f5e8abab73941_::operator() @ 0x100B0FF4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2903803c0ce759bd861f5e8abab73941__const_&_::Run @ 0x100B0FE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2903803c0ce759bd861f5e8abab73941__const_-_-.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z @ 0x100B4370 (-GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z.c)
 */

HKEY __thiscall lambda_2903803c0ce759bd861f5e8abab73941_::operator()(int this)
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
    RegSetValueExW(hKey, L"PreferredMinSize", 0, 3u, Data, 8u);
  }
  result = hKey;
  hKey = 0;
  if ( result )
    return (HKEY)RegCloseKey(result);
  return result;
}
