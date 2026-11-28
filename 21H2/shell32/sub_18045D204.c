/*
 * XREFs of sub_18045D204 @ 0x18045D204
 * Callers:
 *     sub_1800F9260 @ 0x1800F9260 (sub_1800F9260.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __multtenpow12 @ 0x1800F99D4 (__multtenpow12.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18045D204(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 *a5)
{
  unsigned int v7; // r12d
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rbp
  HANDLE FirstFileW; // rax
  __int64 v13; // rdi
  FILETIME *v14; // rax
  FILETIME *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 dwHighDateTime; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 dwLowDateTime; // rcx
  int v22; // edi
  int v23; // eax
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-2A8h] BYREF

  v7 = 0;
  v8 = _multtenpow12(a2, a3, 0, 0LL, 0LL, 0LL);
  v9 = v8;
  if ( v8 )
  {
    *a5 = v8;
    v10 = sub_180040E20(*(_QWORD *)(v8 + 560), a4);
    if ( v10 )
    {
      v11 = v9 + 32;
      v7 = 1;
      FirstFileW = FindFirstFileW((LPCWSTR)(v9 + 32), &FindFileData);
      v13 = -1LL;
      if ( FirstFileW != (HANDLE)-1LL )
      {
        FindClose(FirstFileW);
        v14 = (FILETIME *)LocalAlloc(0x40u, 0x834uLL);
        v15 = v14;
        if ( v14 )
        {
          if ( (int)sub_180092E30(&v14[4].dwHighDateTime, 260LL, v11) >= 0 )
          {
            v15->dwHighDateTime = 0;
            v15[1] = FindFileData.ftCreationTime;
            v15[2].dwLowDateTime = FindFileData.nFileSizeHigh;
            v15[2].dwHighDateTime = FindFileData.nFileSizeLow;
            v15[3].dwLowDateTime = *(_DWORD *)(v10 + 48);
            v16 = -1LL;
            do
              ++v16;
            while ( *((_WORD *)&v15[4].dwHighDateTime + v16) );
            v17 = (unsigned int)(v16 + 1);
            v15[3].dwHighDateTime = v17;
            sub_180092E30((_WORD *)&v15[4].dwHighDateTime + v17, 260LL, *(_QWORD *)v10);
            dwHighDateTime = v15[3].dwHighDateTime;
            v19 = -1LL;
            do
              ++v19;
            while ( *((_WORD *)&v15[4].dwHighDateTime + dwHighDateTime + v19) );
            v20 = (unsigned int)(dwHighDateTime + 1 + v19);
            v15[4].dwLowDateTime = v20;
            sub_180092E30((_WORD *)&v15[4].dwHighDateTime + v20, 512LL, *(_QWORD *)(v10 + 8));
            dwLowDateTime = v15[4].dwLowDateTime;
            do
              ++v13;
            while ( *((_WORD *)&v15[4].dwHighDateTime + dwLowDateTime + v13) );
            v22 = dwLowDateTime + v13;
            v23 = 2 * v22 + 38;
            v15->dwLowDateTime = v23;
            if ( ((2 * (_BYTE)v22 + 38) & 3) != 0 )
              v15->dwLowDateTime = v23 - ((2 * (_BYTE)v22 + 38) & 3) + 4;
            v24 = *(_QWORD *)(a1 + 24);
            if ( v24 || (v25 = sub_180049F60(4), *(_QWORD *)(a1 + 24) = v25, (v24 = (__int64)v25) != 0) )
            {
              sub_18003EE20(v24, 0x7FFFFFFF, (__int64)v15);
              *(_DWORD *)(a1 + 36) = 1;
            }
            else
            {
              LocalFree(v15);
            }
          }
        }
      }
    }
  }
  return v7;
}
