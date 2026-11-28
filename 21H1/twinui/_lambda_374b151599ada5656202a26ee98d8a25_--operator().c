/*
 * XREFs of _lambda_374b151599ada5656202a26ee98d8a25_::operator() @ 0x100A0B04
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_374b151599ada5656202a26ee98d8a25__const_&_::Run @ 0x100A0AF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_374b151599ada5656202a26ee98d8a2_ea_100A0AF0.c)
 * Callees:
 *     ?ConvertOcclusionWindowInformationToWindowPlacement@@YG?AUtagWINDOWPLACEMENT@@ABU_OCCLUSION_WINDOW_INFORMATION@@@Z @ 0x100A0BDA (-ConvertOcclusionWindowInformationToWindowPlacement@@YG-AUtagWINDOWPLACEMENT@@ABU_OCCLUSION_WIND.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z @ 0x100B4370 (-GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HKEY __thiscall lambda_374b151599ada5656202a26ee98d8a25_::operator()(int this)
{
  HKEY result; // eax
  struct tagWINDOWPLACEMENT *v3; // esi
  int v4; // eax
  LSTATUS v5; // eax
  const struct _OCCLUSION_WINDOW_INFORMATION *v6; // [esp+0h] [ebp-98h]
  HKEY hKey; // [esp+Ch] [ebp-8Ch] BYREF
  struct tagWINDOWPLACEMENT v8; // [esp+10h] [ebp-88h] BYREF
  _BYTE v9[40]; // [esp+40h] [ebp-58h] BYREF
  BYTE Data[44]; // [esp+68h] [ebp-30h] BYREF

  result = (HKEY)(*(int (__thiscall **)(_DWORD, _DWORD, _BYTE *))(**(_DWORD **)(this + 12) + 36))(
                   *(_DWORD *)(**(_DWORD **)(this + 12) + 36),
                   *(_DWORD *)(this + 12),
                   v9);
  if ( (int)result >= 0 )
  {
    v3 = ConvertOcclusionWindowInformationToWindowPlacement(&v8, v6);
    v4 = *(_DWORD *)(this + 8);
    qmemcpy(Data, v3, sizeof(Data));
    hKey = 0;
    if ( DataPersistence::CDataPersistence::GetRegKey(
           *(DataPersistence::CDataPersistence **)this,
           *(const unsigned __int16 **)(*(_DWORD *)(this + 4) + 4),
           *(const unsigned __int16 **)(v4 + 4),
           0,
           &hKey) >= 0 )
    {
      v5 = RegSetValueExW(hKey, L"Positions", 0, 3u, Data, 0x2Cu);
      if ( v5 < 0 && v5 != -2147023728 )
        RegDeleteKeyW(hKey, L"Positions");
    }
    result = hKey;
    hKey = 0;
    if ( result )
      return (HKEY)RegCloseKey(result);
  }
  return result;
}
