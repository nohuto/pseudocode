/*
 * XREFs of sub_1803733E4 @ 0x1803733E4
 * Callers:
 *     sub_18037355C @ 0x18037355C (sub_18037355C.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803733E4(HANDLE hDevice, _DWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  int v7; // eax
  unsigned int v8; // edi
  _DWORD *v9; // rbx
  __int64 v10; // r9
  DWORD BytesReturned; // [rsp+40h] [rbp-30h] BYREF
  int InBuffer; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+4Ch] [rbp-24h]
  DWORD lpOutBuffer[2]; // [rsp+58h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  *a2 = 0;
  v13 = 0LL;
  InBuffer = 0;
  *(_QWORD *)lpOutBuffer = 0LL;
  BytesReturned = 0;
  if ( !DeviceIoControl(hDevice, 0x2D1400u, &InBuffer, 0xCu, lpOutBuffer, 8u, &BytesReturned, 0LL) )
    return sub_1801DF678((int)retaddr, 28, (int)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h", v5);
  hMem = 0LL;
  v7 = sub_1800484CC(v4, 64, lpOutBuffer[1], &hMem);
  v8 = v7;
  v9 = hMem;
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    InBuffer = 0;
    if ( DeviceIoControl(hDevice, 0x2D1400u, &InBuffer, 0xCu, hMem, lpOutBuffer[1], &BytesReturned, 0LL) )
    {
      *a2 = v9[7];
      v8 = 0;
    }
    else
    {
      v8 = sub_1801DF678((int)retaddr, 48, (int)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h", v10);
    }
  }
  else
  {
    sub_1800D1940((int)retaddr, 34, (int)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h", v7);
  }
  if ( v9 )
    LocalFree(v9);
  return v8;
}
