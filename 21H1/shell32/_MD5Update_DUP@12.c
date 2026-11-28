/*
 * XREFs of _MD5Update_DUP@12 @ 0x69924830
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x6992452E (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z.c)
 *     _MD5Final_DUP@4 @ 0x69924776 (_MD5Final_DUP@4.c)
 * Callees:
 *     MD5_Transform @ 0x699248F2 (MD5_Transform.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall MD5Update_DUP(unsigned int *a1, char *a2, unsigned int a3)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  int result; // eax
  unsigned int v7; // edx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int *v10; // edx
  char v11; // cl
  unsigned int v12; // esi
  char *v13; // edx
  int v14; // ecx
  _DWORD v16[16]; // [esp+10h] [ebp-44h] BYREF

  v4 = a3;
  v5 = *a1;
  result = (*a1 >> 3) & 0x3F;
  v7 = a1[1];
  v8 = *a1 + 8 * a3;
  if ( v8 < v5 )
    ++v7;
  *a1 = v8;
  v9 = v7 + (a3 >> 29);
  v10 = a1;
  a1[1] = v9;
  if ( a3 )
  {
    do
    {
      v11 = *a2++;
      *((_BYTE *)v10 + result + 24) = v11;
      --v4;
      if ( ++result == 64 )
      {
        v12 = 0;
        v13 = (char *)v10 + 26;
        do
        {
          v14 = (unsigned __int8)v13[1];
          v13 += 4;
          v16[v12++] = (unsigned __int8)*(v13 - 6) | (((unsigned __int8)*(v13 - 5) | (((unsigned __int8)*(v13 - 4) | (v14 << 8)) << 8)) << 8);
        }
        while ( v12 < 0x10 );
        MD5_Transform(a1 + 2, v16);
        v10 = a1;
        result = 0;
      }
    }
    while ( v4 );
  }
  return result;
}
