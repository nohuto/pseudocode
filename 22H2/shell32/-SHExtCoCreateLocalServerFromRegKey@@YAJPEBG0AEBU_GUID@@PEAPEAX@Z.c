/*
 * XREFs of ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801E7F88
 * Callers:
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801E8A10 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A6A0C (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180085E24 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall SHExtCoCreateLocalServerFromRegKey(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v5; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-248h] BYREF
  struct _GUID v8; // [rsp+48h] [rbp-240h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-228h] BYREF

  *a4 = 0LL;
  pcbData = 520;
  v5 = -2147467259;
  if ( !SHRegGetUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\OpenWith",
          L"OpenWithLauncher",
          0LL,
          pvData,
          &pcbData,
          0,
          0LL,
          0)
    && (unsigned int)GUIDFromStringW(pvData, &v8) )
  {
    return (unsigned int)_SHCoCreateInstance(&v8, 0LL, 4u, 1, 2u, &GUID_6a283fe2_ecfa_4599_91c4_e80957137b26, a4);
  }
  return v5;
}
