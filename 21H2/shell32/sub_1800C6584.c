/*
 * XREFs of sub_1800C6584 @ 0x1800C6584
 * Callers:
 *     sub_1800340A4 @ 0x1800340A4 (sub_1800340A4.c)
 * Callees:
 *     sub_1800B3FA4 @ 0x1800B3FA4 (sub_1800B3FA4.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C66B0 @ 0x1800C66B0 (sub_1800C66B0.c)
 *     sub_1800C6978 @ 0x1800C6978 (sub_1800C6978.c)
 *     sub_1800C6ED0 @ 0x1800C6ED0 (sub_1800C6ED0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C6584(__int64 a1)
{
  HANDLE FirstVolumeW; // rbx
  __int64 v3; // rdx
  signed int v4; // eax
  _BYTE v6[80]; // [rsp+20h] [rbp-488h] BYREF
  WCHAR szVolumeName[264]; // [rsp+70h] [rbp-438h] BYREF
  _WORD v8[264]; // [rsp+280h] [rbp-228h] BYREF

  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW != (HANDLE)-1LL )
  {
    do
    {
      if ( (int)sub_1800B3FA4(szVolumeName, v8) >= 0
        && (unsigned int)sub_1800C6ED0(v8)
        && (int)sub_1800C6978(v6, v3, szVolumeName) >= 0 )
      {
        sub_1800C66B0(a1, 0LL, v6, 0LL);
      }
      if ( FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) )
        v4 = 0;
      else
        v4 = sub_1800B4744();
    }
    while ( v4 >= 0 );
    FindVolumeClose(FirstVolumeW);
  }
  return 0LL;
}
