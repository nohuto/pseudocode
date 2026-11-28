/*
 * XREFs of sub_1804643D8 @ 0x1804643D8
 * Callers:
 *     sub_180469304 @ 0x180469304 (sub_180469304.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180398C10 @ 0x180398C10 (sub_180398C10.c)
 *     sub_1804642C4 @ 0x1804642C4 (sub_1804642C4.c)
 *     sub_1804646B8 @ 0x1804646B8 (sub_1804646B8.c)
 *     sub_18046A700 @ 0x18046A700 (sub_18046A700.c)
 */

__int64 __fastcall sub_1804643D8(__int64 a1, const WCHAR *a2, void *a3, unsigned int a4, __int64 a5, int *a6)
{
  PVOID Pointer; // r15
  int v10; // edx
  int v11; // ebx
  __int64 v12; // r8
  DWORD v13; // r14d
  __int64 nLength; // rcx
  int v15; // r9d
  const WCHAR *v16; // r15
  signed int v17; // eax
  bool v18; // sf
  int v19; // eax
  __int64 v20; // rdi
  int v22; // [rsp+50h] [rbp-59h] BYREF
  int *v23; // [rsp+58h] [rbp-51h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  char FileInformation[32]; // [rsp+70h] [rbp-39h] BYREF
  int v26; // [rsp+90h] [rbp-19h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+98h] [rbp-11h] BYREF

  Pointer = a3;
  *(_QWORD *)&SecurityAttributes.bInheritHandle = a5;
  v23 = a6;
  IoStatusBlock.Pointer = a3;
  if ( (qword_180705B40 & 0x100000) != 0 )
    sub_180085790(a1, &stru_18064ADE0, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)&SecurityAttributes);
  v10 = *(_DWORD *)(a1 + 224);
  v11 = 2555908;
  v12 = *(unsigned int *)(a1 + 824);
  v13 = v10 & 0x5AEFB7;
  if ( (v12 & 1) != 0 || (a4 & 0x8000) != 0 || *(_QWORD *)(a1 + 248) && (v10 & 0x10) == 0 )
    v13 = *(_DWORD *)(a1 + 224) & 0x5AAFB7;
  nLength = 2LL;
  v15 = -1072430976;
  if ( (v10 & 0x10) != 0 )
  {
    SecurityAttributes.nLength = 4;
    v15 = -2146106989;
    v22 = -2146106989;
    if ( (v10 & 0x4000) != 0 && (v12 & 1) == 0 && (a4 & 0x8000) == 0 )
    {
      v16 = *(const WCHAR **)(a1 + 216);
      if ( v16 )
      {
        v17 = DuplicateEncryptionInfoFile(v16, a2, 1u, v13, 0LL);
        v18 = v17 < 0;
        if ( v17 > 0 )
        {
          v17 = (unsigned __int16)v17 | 0x80070000;
          v18 = v17 < 0;
        }
        if ( v18 )
        {
          if ( v17 != -2147024816 && (a4 & 4) == 0 )
            v11 = sub_180398C10((__int64)v16) ? -2147018896 : -2147024540;
        }
        else
        {
          a4 |= 2u;
        }
        sub_18011498C(0LL);
        v15 = v22;
      }
      Pointer = IoStatusBlock.Pointer;
    }
    nLength = SecurityAttributes.nLength;
  }
  v19 = 1;
  if ( (a4 & 2) != 0 )
    v19 = nLength;
  if ( v11 == 2555908 )
  {
    v11 = sub_1804646B8(a1, a2, Pointer, a4, v15, v19);
    if ( v11 >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 224) & 0x4000) != 0
        && !*(_QWORD *)(a1 + 248)
        && ((a4 & 4) == 0 || (*(_BYTE *)(a1 + 824) & 1) != 0)
        && (a4 & 0x8000) == 0 )
      {
        v20 = *(_QWORD *)&SecurityAttributes.nLength;
        if ( NtQueryInformationFile(
               *(HANDLE *)&SecurityAttributes.nLength,
               &IoStatusBlock,
               FileInformation,
               0x28u,
               FileBasicInformation) >= 0
          && (v26 & 0x4000) != 0 )
        {
LABEL_35:
          if ( v11 >= 0 )
          {
            v11 = sub_18046A700(a1, v20, &v22);
            if ( v11 >= 0 )
            {
              if ( v20 != -1 )
              {
                v11 = 0;
                nLength = (__int64)v23;
                *v23 = v22;
                **(_QWORD **)&SecurityAttributes.bInheritHandle = v20;
              }
            }
            else
            {
              sub_1804642C4((__int64)&SecurityAttributes, a2, *(_DWORD *)(a1 + 224));
            }
          }
          goto LABEL_40;
        }
        v11 = -2147018896;
        sub_1804642C4((__int64)&SecurityAttributes, a2, *(_DWORD *)(a1 + 224));
      }
      v20 = *(_QWORD *)&SecurityAttributes.nLength;
      goto LABEL_35;
    }
  }
LABEL_40:
  if ( (qword_180705B40 & 0x100000) != 0 )
    sub_180085790(nLength, &stru_18064B6A0, v12, 1u, (PEVENT_DATA_DESCRIPTOR)&SecurityAttributes.bInheritHandle);
  return (unsigned int)v11;
}
