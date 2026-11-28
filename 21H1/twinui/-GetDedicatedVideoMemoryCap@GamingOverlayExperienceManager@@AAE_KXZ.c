/*
 * XREFs of ?GetDedicatedVideoMemoryCap@GamingOverlayExperienceManager@@AAE_KXZ @ 0x1026E833
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

unsigned int __thiscall GamingOverlayExperienceManager::GetDedicatedVideoMemoryCap(
        GamingOverlayExperienceManager *this)
{
  unsigned int v1; // ebx
  int v2; // ecx
  HDEVINFO ClassDevsW; // edi
  signed int i; // esi
  unsigned int v5; // edi
  size_t v7; // [esp-4h] [ebp-16Ch]
  void *ppFactory; // [esp+Ch] [ebp-15Ch] BYREF
  int v9; // [esp+10h] [ebp-158h] BYREF
  unsigned int v10; // [esp+14h] [ebp-154h]
  int v11; // [esp+18h] [ebp-150h]
  _SP_DEVINFO_DATA DeviceInfoData; // [esp+1Ch] [ebp-14Ch] BYREF
  int v13; // [esp+148h] [ebp-20h]
  int v14; // [esp+14Ch] [ebp-1Ch]

  v1 = 0;
  ppFactory = 0;
  v10 = 0;
  if ( CreateDXGIFactory1(&_GUID_770aae78_f26f_4dba_a829_253c83d1b387, &ppFactory) >= 0 )
  {
    v9 = 0;
    v2 = 0;
    while ( 1 )
    {
      v11 = v2;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppFactory + 48))(
             *(_DWORD *)(*(_DWORD *)ppFactory + 48),
             ppFactory,
             v2,
             &v9) == -2005270526 )
        break;
      LODWORD(v7) = 296;
      memset((char *)&DeviceInfoData.Reserved + 4, 0, v7);
      (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v9 + 40))(
        *(_DWORD *)(*(_DWORD *)v9 + 40),
        v9,
        (char *)&DeviceInfoData.Reserved + 4);
      memset(&DeviceInfoData, 0, 0x1Cu);
      ClassDevsW = SetupDiGetClassDevsW(&ClassGuid, 0, 0, 0xAu);
      if ( ClassDevsW != (HDEVINFO)-1 )
      {
        DeviceInfoData.cbSize = 28;
        for ( i = 0; SetupDiEnumDeviceInfo(ClassDevsW, i, &DeviceInfoData) || GetLastError() != 259 && i <= 1000; ++i )
          ;
      }
      v5 = (__PAIR64__(v10, v13 + v14) + v1) >> 32;
      v1 += v13 + v14;
      v2 = v11 + 1;
      v10 = v5;
    }
  }
  return v1;
}
