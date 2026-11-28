/*
 * XREFs of ?SetValue@CAutoplayEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180169900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayEnabled::SetValue(
        SystemSettings::DataModel::CAutoplayEnabled *this,
        char a2)
{
  LSTATUS v2; // ecx
  __int64 result; // rax
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v2 = SHDeleteValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
           L"DisableAutoplay");
    if ( v2 == 2 )
      v2 = 0;
  }
  else
  {
    pvData = 1;
    v2 = SHSetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
           L"DisableAutoplay",
           4u,
           &pvData,
           4u);
  }
  result = (unsigned __int16)v2 | 0x80070000;
  if ( v2 <= 0 )
    return (unsigned int)v2;
  return result;
}
