/*
 * XREFs of sub_1800B1F24 @ 0x1800B1F24
 * Callers:
 *     sub_1800B1ECC @ 0x1800B1ECC (sub_1800B1ECC.c)
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 *     sub_18053A51C @ 0x18053A51C (sub_18053A51C.c)
 * Callees:
 *     sub_1800B1FF4 @ 0x1800B1FF4 (sub_1800B1FF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B1F24(_DWORD *a1)
{
  int v1; // edi
  NTSTATUS v3; // eax
  signed int v4; // eax
  signed int v5; // ebx
  HANDLE v6; // rcx
  NTSTATUS v7; // eax
  signed int v8; // eax
  char v10; // [rsp+20h] [rbp-28h]
  HANDLE TokenHandle; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  *a1 = 0;
  v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v4 = RtlNtStatusToDosError(v3);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    v6 = TokenHandle;
    *a1 = 0;
    v7 = sub_1800B1FF4(v6);
    v8 = RtlNtStatusToDosError(v7);
    v5 = v8;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v5 >= 0 )
    {
      LOBYTE(v1) = v10 != 0;
      *a1 = v1;
    }
    NtClose(TokenHandle);
  }
  return (unsigned int)v5;
}
