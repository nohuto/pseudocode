/*
 * XREFs of MD5Update_DUP @ 0x18041DE8C
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18041DB0C (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     MD5Final_DUP @ 0x18041DD78 (MD5Final_DUP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     MD5_Transform @ 0x18041DF7C (MD5_Transform.c)
 */

char __fastcall MD5Update_DUP(unsigned int *a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  unsigned int v10; // eax
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // r10
  __int64 v14; // rax
  int v15; // edx
  _BYTE v17[64]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *a1;
  v6 = a3;
  v7 = (*a1 >> 3) & 0x3F;
  v8 = v3 + 8 * a3;
  v9 = a1[1];
  if ( v8 < v3 )
    ++v9;
  *a1 = v8;
  v10 = v9 + (v6 >> 29);
  a1[1] = v10;
  while ( v6 )
  {
    LOBYTE(v10) = *a2;
    --v6;
    *((_BYTE *)a1 + v7 + 24) = *a2++;
    if ( ++v7 == 64 )
    {
      LODWORD(v11) = 2;
      v12 = (int *)v17;
      v13 = 16LL;
      do
      {
        v14 = (unsigned int)(v11 - 2);
        v15 = (*((unsigned __int8 *)a1 + (unsigned int)(v11 - 1) + 24) | ((*((unsigned __int8 *)a1
                                                                           + (unsigned int)v11
                                                                           + 24) | (*((unsigned __int8 *)a1
                                                                                    + (unsigned int)(v11 + 1)
                                                                                    + 24) << 8)) << 8)) << 8;
        v11 = (unsigned int)(v11 + 4);
        *v12++ = *((unsigned __int8 *)a1 + v14 + 24) | v15;
        --v13;
      }
      while ( v13 );
      LOBYTE(v10) = MD5_Transform(a1 + 2, v17, v11, v12);
      v7 = 0LL;
    }
  }
  return v10;
}
