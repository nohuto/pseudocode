/*
 * XREFs of FindNextVolumeW @ 0x18004E0B0
 * Callers:
 *     FindFirstVolumeW @ 0x18004BB80 (FindFirstVolumeW.c)
 * Callees:
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

BOOL __stdcall FindNextVolumeW(HANDLE hFindVolume, LPWSTR lpszVolumeName, DWORD cchBufferLength)
{
  unsigned int v3; // eax
  __int64 v4; // r12
  unsigned int *v7; // rdi
  unsigned int v8; // r14d
  size_t v9; // r8
  BOOL result; // eax
  _WORD *v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rax
  __int16 v14; // cx
  _WORD *v15; // rax
  ULONG v16; // ecx
  UNICODE_STRING String2; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-38h] BYREF

  v3 = *((_DWORD *)hFindVolume + 1);
  v4 = cchBufferLength;
  v7 = 0LL;
  v8 = 0;
  if ( !v3 )
    goto LABEL_4;
  while ( 1 )
  {
    v7 = (unsigned int *)((char *)hFindVolume + 16 * v8 + 8 * v8 + 8);
    if ( *v7 )
      break;
LABEL_3:
    v3 = *((_DWORD *)hFindVolume + 1);
    if ( ++v8 >= v3 )
      goto LABEL_4;
  }
  v11 = (char *)hFindVolume + *v7;
  if ( *((_WORD *)v7 + 2) != 96 && (*((_WORD *)v7 + 2) != 98 || v11[48] != 92)
    || *v11 != 92
    || v11[1] != 63 && v11[1] != 92
    || v11[2] != 63
    || v11[3] != 92
    || v11[4] != 86
    || v11[5] != 111
    || v11[6] != 108
    || v11[7] != 117
    || v11[8] != 109
    || v11[9] != 101
    || v11[10] != 123
    || v11[19] != 45
    || v11[24] != 45
    || v11[29] != 45
    || v11[34] != 45
    || v11[47] != 125
    || *((_WORD *)v7 + 2) != 96
    || v11[1] != 63 )
  {
    *v7 = 0;
    goto LABEL_3;
  }
  v12 = v8 + 1;
  String1.MaximumLength = *((_WORD *)v7 + 10);
  String1.Length = String1.MaximumLength;
  String1.Buffer = (PWCH)((char *)hFindVolume + v7[4]);
  v3 = *((_DWORD *)hFindVolume + 1);
  while ( (unsigned int)v12 < v3 )
  {
    v13 = *((unsigned int *)hFindVolume + 6 * v12 + 2);
    if ( (_DWORD)v13 )
    {
      if ( (v14 = *((_WORD *)hFindVolume + 12 * v12 + 6), v15 = (char *)hFindVolume + v13, v14 != 96)
        && (v14 != 98 || v15[48] != 92)
        || *v15 != 92
        || v15[1] != 63 && v15[1] != 92
        || v15[2] != 63
        || v15[3] != 92
        || v15[4] != 86
        || v15[5] != 111
        || v15[6] != 108
        || v15[7] != 117
        || v15[8] != 109
        || v15[9] != 101
        || v15[10] != 123
        || v15[19] != 45
        || v15[24] != 45
        || v15[29] != 45
        || v15[34] != 45
        || v15[47] != 125
        || v14 != 96
        || v15[1] != 63
        || (String2.MaximumLength = *((_WORD *)hFindVolume + 12 * v12 + 14),
            String2.Length = String2.MaximumLength,
            String2.Buffer = (PWCH)((char *)hFindVolume + *((unsigned int *)hFindVolume + 6 * v12 + 6)),
            RtlEqualUnicodeString(&String1, &String2, 1u)) )
      {
        *((_DWORD *)hFindVolume + 6 * v12 + 2) = 0;
      }
    }
    v3 = *((_DWORD *)hFindVolume + 1);
    v12 = (unsigned int)(v12 + 1);
  }
LABEL_4:
  if ( v8 == v3 )
  {
    v16 = 18;
  }
  else
  {
    v9 = *((unsigned __int16 *)v7 + 2);
    if ( 2 * v4 >= v9 + 4 )
    {
      memcpy_0(lpszVolumeName, (char *)hFindVolume + *v7, v9);
      lpszVolumeName[1] = 92;
      result = 1;
      lpszVolumeName[(unsigned __int64)*((unsigned __int16 *)v7 + 2) >> 1] = 92;
      lpszVolumeName[((unsigned __int64)*((unsigned __int16 *)v7 + 2) >> 1) + 1] = 0;
      *v7 = 0;
      return result;
    }
    v16 = 206;
  }
  RtlSetLastWin32Error(v16);
  return 0;
}
