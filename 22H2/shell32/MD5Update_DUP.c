/*
 * XREFs of MD5Update_DUP @ 0x18006A070
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180069860 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1805451C8 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     MD5_Transform @ 0x18006A358 (MD5_Transform.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall MD5Update_DUP(unsigned int *a1, char *a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // r8
  __int64 result; // rax
  char v12; // cl
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  int v33; // eax
  int v34; // ecx
  int v35; // eax
  int v36; // ecx
  int v37; // eax
  int v38; // ecx
  int v39; // eax
  int v40; // edx
  _DWORD v41[16]; // [rsp+20h] [rbp-58h] BYREF

  v4 = *a1;
  v7 = a3;
  v8 = (*a1 >> 3) & 0x3F;
  v9 = v4 + 8 * a3;
  v10 = a1[1];
  if ( v9 < v4 )
    v10 = (unsigned int)(v10 + 1);
  *a1 = v9;
  result = (unsigned int)v10 + (v7 >> 29);
  a1[1] = result;
  if ( v7 )
  {
    result = v8;
    do
    {
      v12 = *a2++;
      *((_BYTE *)a1 + result + 24) = v12;
      --v7;
      if ( ++result == 64 )
      {
        v13 = *((unsigned __int8 *)a1 + 30);
        v41[0] = *((unsigned __int8 *)a1 + 24) | ((*((unsigned __int8 *)a1 + 25) | (*((unsigned __int16 *)a1 + 13) << 8)) << 8);
        v14 = *((unsigned __int8 *)a1 + 28) | ((*((unsigned __int8 *)a1 + 29) | ((v13 | (*((unsigned __int8 *)a1 + 31) << 8)) << 8)) << 8);
        v15 = *((unsigned __int8 *)a1 + 34);
        v41[1] = v14;
        v16 = *((unsigned __int8 *)a1 + 32) | ((*((unsigned __int8 *)a1 + 33) | ((v15 | (*((unsigned __int8 *)a1 + 35) << 8)) << 8)) << 8);
        v17 = *((unsigned __int8 *)a1 + 38);
        v41[2] = v16;
        v18 = *((unsigned __int8 *)a1 + 36) | ((*((unsigned __int8 *)a1 + 37) | ((v17 | (*((unsigned __int8 *)a1 + 39) << 8)) << 8)) << 8);
        v19 = *((unsigned __int8 *)a1 + 42);
        v41[3] = v18;
        v20 = *((unsigned __int8 *)a1 + 40) | ((*((unsigned __int8 *)a1 + 41) | ((v19 | (*((unsigned __int8 *)a1 + 43) << 8)) << 8)) << 8);
        v21 = *((unsigned __int8 *)a1 + 46);
        v41[4] = v20;
        v22 = *((unsigned __int8 *)a1 + 44) | ((*((unsigned __int8 *)a1 + 45) | ((v21 | (*((unsigned __int8 *)a1 + 47) << 8)) << 8)) << 8);
        v23 = *((unsigned __int8 *)a1 + 50);
        v41[5] = v22;
        v24 = *((unsigned __int8 *)a1 + 48) | ((*((unsigned __int8 *)a1 + 49) | ((v23 | (*((unsigned __int8 *)a1 + 51) << 8)) << 8)) << 8);
        v25 = *((unsigned __int8 *)a1 + 54);
        v41[6] = v24;
        v26 = *((unsigned __int8 *)a1 + 52) | ((*((unsigned __int8 *)a1 + 53) | ((v25 | (*((unsigned __int8 *)a1 + 55) << 8)) << 8)) << 8);
        v27 = *((unsigned __int8 *)a1 + 58);
        v41[7] = v26;
        v28 = *((unsigned __int8 *)a1 + 56) | ((*((unsigned __int8 *)a1 + 57) | ((v27 | (*((unsigned __int8 *)a1 + 59) << 8)) << 8)) << 8);
        v29 = *((unsigned __int8 *)a1 + 62);
        v41[8] = v28;
        v30 = *((unsigned __int8 *)a1 + 60) | ((*((unsigned __int8 *)a1 + 61) | ((v29 | (*((unsigned __int8 *)a1 + 63) << 8)) << 8)) << 8);
        v31 = *((unsigned __int8 *)a1 + 66);
        v41[9] = v30;
        v32 = *((unsigned __int8 *)a1 + 64) | ((*((unsigned __int8 *)a1 + 65) | ((v31 | (*((unsigned __int8 *)a1 + 67) << 8)) << 8)) << 8);
        v33 = *((unsigned __int8 *)a1 + 70);
        v41[10] = v32;
        v34 = *((unsigned __int8 *)a1 + 68) | ((*((unsigned __int8 *)a1 + 69) | ((v33 | (*((unsigned __int8 *)a1 + 71) << 8)) << 8)) << 8);
        v35 = *((unsigned __int8 *)a1 + 74);
        v41[11] = v34;
        v36 = *((unsigned __int8 *)a1 + 72) | ((*((unsigned __int8 *)a1 + 73) | ((v35 | (*((unsigned __int8 *)a1 + 75) << 8)) << 8)) << 8);
        v37 = *((unsigned __int8 *)a1 + 78);
        v41[12] = v36;
        v38 = *((unsigned __int8 *)a1 + 76) | ((*((unsigned __int8 *)a1 + 77) | ((v37 | (*((unsigned __int8 *)a1 + 79) << 8)) << 8)) << 8);
        v39 = *((unsigned __int8 *)a1 + 82);
        v41[13] = v38;
        v40 = *((unsigned __int16 *)a1 + 43);
        v41[14] = *((unsigned __int8 *)a1 + 80) | ((*((unsigned __int8 *)a1 + 81) | ((v39 | (*((unsigned __int8 *)a1 + 83) << 8)) << 8)) << 8);
        v41[15] = *((unsigned __int8 *)a1 + 84) | ((*((unsigned __int8 *)a1 + 85) | (v40 << 8)) << 8);
        MD5_Transform(a1 + 2, v41, v10, a4);
        result = 0LL;
      }
    }
    while ( v7 );
  }
  return result;
}
