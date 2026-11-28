/*
 * XREFs of sub_1803C9058 @ 0x1803C9058
 * Callers:
 *     sub_1803CB1B0 @ 0x1803CB1B0 (sub_1803CB1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C8CE0 @ 0x1803C8CE0 (sub_1803C8CE0.c)
 *     sub_1803C8F24 @ 0x1803C8F24 (sub_1803C8F24.c)
 *     sub_1803CAFDC @ 0x1803CAFDC (sub_1803CAFDC.c)
 */

__int64 __fastcall sub_1803C9058(__int64 a1, void *a2)
{
  unsigned int v3; // edi
  HSTRING string; // [rsp+40h] [rbp-248h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-240h] BYREF
  _BYTE pvData[544]; // [rsp+50h] [rbp-238h] BYREF

  pcbData = 540;
  v3 = 4;
  if ( !SHRegQueryUSValueW(a2, L"Bitmap", 0LL, pvData, &pcbData, 0, 0LL, 0) )
  {
    v3 = sub_1803C8F24(a1, (__int64)pvData);
    if ( v3 != 4 )
    {
      if ( *(_QWORD *)(a1 + 48) )
      {
        string = 0LL;
        if ( (int)sub_1803CAFDC(&string, pvData) >= 0 )
          sub_1803C8CE0(*(_QWORD *)(a1 + 48), 0, (RTL_SRWLOCK *)string, 1);
        if ( string )
          WindowsDeleteString(string);
      }
    }
  }
  return v3;
}
