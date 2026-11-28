/*
 * XREFs of ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UAGJPBGPAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x100B3EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z @ 0x100B4370 (-GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        enum PREFERRED_LAUNCH_WINDOWING_MODE *a3)
{
  LSTATUS ValueW; // eax
  bool v4; // sf
  int v5; // esi
  HKEY v6; // eax
  unsigned int v8; // [esp+0h] [ebp-14h]
  const char *v9; // [esp+4h] [ebp-10h]
  int pvData; // [esp+8h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+Ch] [ebp-8h] BYREF
  HKEY hkey; // [esp+10h] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  hkey = 0;
  if ( DataPersistence::CDataPersistence::GetRegKey(
         (DataPersistence::CDataPersistence *)((char *)this - 76),
         a2,
         0,
         0,
         &hkey) < 0 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (void *)0x80070490,
      v8,
      v9,
      pvData);
  }
  else
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, L"PreferredLaunchWindowingMode", 0, 0x10u, 0, &pvData, &pcbData);
    v4 = ValueW < 0;
    if ( ValueW > 0 )
      v4 = 1;
    if ( !v4 )
      *(_DWORD *)a3 = pvData;
    v5 = 0;
  }
  v6 = hkey;
  hkey = 0;
  if ( v6 )
    RegCloseKey(v6);
  return v5;
}
