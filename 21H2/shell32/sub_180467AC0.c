/*
 * XREFs of sub_180467AC0 @ 0x180467AC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180465664 @ 0x180465664 (sub_180465664.c)
 */

__int64 __fastcall sub_180467AC0(__int64 a1, __int64 a2, char a3)
{
  int v6; // edx
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  __int64 FileInformation; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+28h] [rbp-40h]
  int v18; // [rsp+2Ch] [rbp-3Ch]
  int v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+34h] [rbp-34h]
  int v21; // [rsp+48h] [rbp-20h]
  int v22; // [rsp+4Ch] [rbp-1Ch]
  int v23; // [rsp+50h] [rbp-18h]

  v6 = -2147287031;
  if ( a2 )
  {
    memset((void *)a2, 0, 0x50uLL);
    v6 = -2147024809;
    if ( (a3 & 1) != 0 )
    {
      v6 = sub_180465664(*(HANDLE *)(a1 + 16), &FileInformation);
      if ( v6 >= 0 )
      {
        v7 = FileInformation;
        v8 = v18;
        *(_DWORD *)(a2 + 48) = 0;
        *(_QWORD *)(a2 + 32) = __PAIR64__(HIDWORD(FileInformation), v7);
        v9 = v19;
        *(_DWORD *)(a2 + 44) = v8;
        v10 = v21;
        *(_DWORD *)(a2 + 24) = v9;
        v11 = v20;
        *(_DWORD *)(a2 + 16) = v10;
        v12 = v22;
        *(_DWORD *)(a2 + 28) = v11;
        v13 = v17;
        *(_DWORD *)(a2 + 20) = v12;
        v14 = v23;
        *(_DWORD *)(a2 + 40) = v13;
        *(_DWORD *)(a2 + 8) = 2;
        *(_DWORD *)(a2 + 76) = v14;
      }
    }
  }
  return (unsigned int)v6;
}
