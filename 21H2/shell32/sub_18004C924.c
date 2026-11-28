/*
 * XREFs of sub_18004C924 @ 0x18004C924
 * Callers:
 *     sub_1800562B8 @ 0x1800562B8 (sub_1800562B8.c)
 *     sub_1800571E8 @ 0x1800571E8 (sub_1800571E8.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_180208748 @ 0x180208748 (sub_180208748.c)
 *     sub_1802B24F0 @ 0x1802B24F0 (sub_1802B24F0.c)
 *     sub_1802B3138 @ 0x1802B3138 (sub_1802B3138.c)
 *     sub_1802B3274 @ 0x1802B3274 (sub_1802B3274.c)
 *     sub_1802B346C @ 0x1802B346C (sub_1802B346C.c)
 *     sub_1802B3680 @ 0x1802B3680 (sub_1802B3680.c)
 *     sub_180340B20 @ 0x180340B20 (sub_180340B20.c)
 *     sub_1803B88F8 @ 0x1803B88F8 (sub_1803B88F8.c)
 *     sub_1803BA900 @ 0x1803BA900 (sub_1803BA900.c)
 *     sub_1803D0C38 @ 0x1803D0C38 (sub_1803D0C38.c)
 *     sub_18041345C @ 0x18041345C (sub_18041345C.c)
 *     sub_180484034 @ 0x180484034 (sub_180484034.c)
 *     sub_1804EBC70 @ 0x1804EBC70 (sub_1804EBC70.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 *     sub_1804F91A8 @ 0x1804F91A8 (sub_1804F91A8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_18004C924(HKEY a1, const WCHAR *a2, const WCHAR *a3, DWORD a4, LPVOID *a5)
{
  int v7; // ebx
  int v8; // esi
  LSTATUS ValueW; // eax
  LSTATUS v11; // eax
  void *pvData; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  phkResult = a1;
  if ( a2 && *a2 )
  {
    v8 = 1;
    v11 = RegOpenKeyExW(a1, a2, 0, 1u, &phkResult);
    a1 = phkResult;
    v7 = v11;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  if ( v7 )
    goto LABEL_9;
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, a4, 0LL, Src, &pcbData);
  v7 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v7 )
      {
        if ( RegGetValueW(phkResult, 0LL, a3, a4, 0LL, pvData, &pcbData) )
        {
          v7 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v7 = 0;
        }
      }
      else
      {
        memcpy(pvData, Src, pcbData);
      }
    }
    else
    {
      v7 = 14;
    }
  }
  if ( v8 )
    RegCloseKey(phkResult);
  if ( v7 )
  {
LABEL_9:
    *a5 = 0LL;
    if ( v7 > 0 )
      return (unsigned __int16)v7 | 0x80070000;
  }
  return (unsigned int)v7;
}
