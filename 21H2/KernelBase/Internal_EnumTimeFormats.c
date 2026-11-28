/*
 * XREFs of Internal_EnumTimeFormats @ 0x18006C360
 * Callers:
 *     EnumTimeFormatsEx @ 0x18006C300 (EnumTimeFormatsEx.c)
 *     EnumTimeFormatsW @ 0x1800EE820 (EnumTimeFormatsW.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     EnumDateTime @ 0x18006C41C (EnumDateTime.c)
 */

__int64 __fastcall Internal_EnumTimeFormats(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6)
{
  int v7; // r11d
  int v8; // ecx
  int v9; // edx
  DWORD v11; // ecx

  v7 = a1;
  if ( !a2 || !a1 )
  {
    v11 = 87;
    goto LABEL_9;
  }
  if ( (a3 & 0xBFFFFFFD) != 0 )
  {
    v11 = 1004;
LABEL_9:
    SetLastError_0(v11);
    return 0LL;
  }
  v8 = a3 & 2;
  v9 = 0;
  if ( !v8 )
    v9 = a3;
  return EnumDateTime(v7, v9, v8 != 0 ? 280 : 88, 0, v8 != 0 ? 476LL : 314LL, a2, 0, 0, a4, 0, a5, a6);
}
