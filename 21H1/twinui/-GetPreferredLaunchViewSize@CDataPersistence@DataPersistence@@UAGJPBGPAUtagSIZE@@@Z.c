/*
 * XREFs of ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UAGJPBGPAUtagSIZE@@@Z @ 0x1022A930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z @ 0x100B4370 (-GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall DataPersistence::CDataPersistence::GetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        unsigned __int16 *a2,
        struct tagSIZE *a3)
{
  void *v3; // eax
  int v4; // esi
  HKEY v5; // eax
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  struct tagSIZE Data; // [esp+8h] [ebp-10h] BYREF
  DWORD cbData; // [esp+10h] [ebp-8h] BYREF
  HKEY hKey; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  Data.cx = 0;
  Data.cy = 0;
  a3->cx = 0;
  a3->cy = 0;
  hKey = 0;
  if ( DataPersistence::CDataPersistence::GetRegKey(
         (DataPersistence::CDataPersistence *)((char *)this - 76),
         a2,
         0,
         0,
         &hKey) < 0 )
  {
    v4 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      473,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (void *)0x80070490,
      v7,
      v8,
      Data.cx);
  }
  else
  {
    cbData = 8;
    v3 = (void *)RegQueryValueExW(hKey, L"PreferredLaunchViewSize", 0, 0, (LPBYTE)&Data, &cbData);
    if ( v3 )
    {
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
             v3,
             v7,
             v8,
             Data.cx);
    }
    else
    {
      *a3 = Data;
      v4 = 0;
    }
  }
  v5 = hKey;
  hKey = 0;
  if ( v5 )
    RegCloseKey(v5);
  return v4;
}
