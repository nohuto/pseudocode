/*
 * XREFs of PathReplaceGreedy @ 0x180051510
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x180050EA8 (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 __fastcall PathReplaceGreedy(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // ax
  int v4; // r12d
  unsigned __int16 v7; // r9
  unsigned __int16 *v8; // r11
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // si
  __int64 v11; // rcx
  WCHAR v12; // di
  unsigned int v13; // ecx
  unsigned __int16 *v15; // rdi
  int v16; // eax
  int v17; // edx
  unsigned __int16 v18; // ax
  int v19; // r9d
  int v20; // r8d
  __int64 v21; // rcx
  int v22; // r8d
  __int64 v23; // r9
  __int64 v24; // rcx
  unsigned __int16 v25; // cx
  unsigned __int16 v26; // r10
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  _WORD v30[4]; // [rsp+10h] [rbp-10h] BYREF
  unsigned __int16 *v31; // [rsp+18h] [rbp-8h]
  unsigned __int16 v32; // [rsp+20h] [rbp+0h]
  unsigned __int16 *v33; // [rsp+28h] [rbp+8h]
  unsigned __int16 *v34; // [rsp+30h] [rbp+10h]

  v3 = *a3;
  v4 = 0;
  v34 = a2;
  v7 = 0;
  v8 = 0LL;
  v32 = 0;
  v33 = 0LL;
  if ( v3 < *a1 )
    return 0LL;
  v9 = 0;
  if ( (v3 & 0xFFFE) == 0 )
    return 0LL;
  do
  {
    v10 = 0;
    if ( (*a1 & 0xFFFE) != 0 )
    {
      do
      {
        v11 = v9 + (unsigned int)v10;
        if ( (unsigned int)v11 >= *a3 >> 1 )
          break;
        v12 = RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v11));
        if ( v12 != RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v10)) )
          break;
        ++v10;
      }
      while ( v10 < (unsigned __int16)(*a1 >> 1) );
      v8 = v33;
      v7 = v32;
    }
    if ( v10 == *a1 >> 1 )
    {
      v29 = v9 + (unsigned int)v10;
      if ( (_DWORD)v29 == *a3 >> 1 || *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v29) == 92 )
      {
        v31 = v8;
        ++v7;
        v33 = v30;
        v32 = v7;
        v8 = v30;
        v30[0] = v9;
        v30[1] = v9 + v10;
      }
    }
    v13 = *a3;
    ++v9;
  }
  while ( v9 < (unsigned __int16)((unsigned __int16)v13 >> 1) );
  if ( !v8 )
    return 0LL;
  v15 = v34;
  v16 = *a1;
  v17 = *v34;
  if ( (unsigned __int16)v17 <= (unsigned __int16)v16 || v13 + v7 * (v17 - v16) <= a3[1] )
  {
    v18 = a3[1];
    v19 = (v18 >> 1) - 1;
    v20 = (v13 >> 1) - 1;
    if ( v20 >= 0 )
    {
      do
      {
        if ( v8 && v20 < v8[1] )
        {
          v25 = *v15;
          v26 = 0;
          if ( (*v15 & 0xFFFE) != 0 )
          {
            do
            {
              v27 = v26++;
              v28 = v19--;
              *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v28) = *(_WORD *)(*((_QWORD *)v15 + 1)
                                                                   + 2 * (((unsigned __int64)v25 >> 1) - v27)
                                                                   - 2);
              v25 = *v15;
            }
            while ( v26 < (unsigned __int16)(*v15 >> 1) );
          }
          v20 = *v8;
          v8 = (unsigned __int16 *)*((_QWORD *)v8 + 1);
        }
        else
        {
          v21 = v19--;
          *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v21) = *(_WORD *)(*((_QWORD *)a3 + 1) + 2LL * v20);
        }
        --v20;
      }
      while ( v20 >= 0 );
      v18 = a3[1];
    }
    v22 = v19 + 1;
    if ( v19 + 1 < v18 >> 1 )
    {
      v23 = 2LL * v22;
      do
      {
        v23 += 2LL;
        v24 = v4;
        ++v22;
        ++v4;
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v24) = *(_WORD *)(v23 + *((_QWORD *)a3 + 1) - 2);
      }
      while ( v22 < a3[1] >> 1 );
    }
    *a3 = 2 * v4;
    return 0LL;
  }
  return 2147483653LL;
}
