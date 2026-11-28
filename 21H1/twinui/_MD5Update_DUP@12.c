/*
 * XREFs of _MD5Update_DUP@12 @ 0x103EB022
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x103EAD94 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z.c)
 *     _MD5Final_DUP@4 @ 0x103EAF71 (_MD5Final_DUP@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     MD5_Transform @ 0x103EB0CC (MD5_Transform.c)
 */

char __fastcall MD5Update_DUP(unsigned int *a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // eax
  int v6; // esi
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // esi
  unsigned __int8 *v10; // edx
  int v11; // ecx
  int v12; // eax
  unsigned int v14; // [esp+Ch] [ebp-48h]
  _BYTE *v15; // [esp+Ch] [ebp-48h]
  _DWORD v16[16]; // [esp+10h] [ebp-44h] BYREF

  v3 = a3;
  v5 = *a1;
  v6 = (*a1 >> 3) & 0x3F;
  v14 = *a1 + 8 * a3;
  v7 = a1[1];
  if ( v14 < v5 )
    ++v7;
  *a1 = v14;
  v8 = v7 + (a3 >> 29);
  a1[1] = v8;
  while ( v3 )
  {
    LOBYTE(v8) = *a2;
    --v3;
    *((_BYTE *)a1 + v6++ + 24) = *a2;
    v15 = ++a2;
    if ( v6 == 64 )
    {
      v9 = 0;
      v10 = (unsigned __int8 *)a1 + 26;
      do
      {
        v11 = v10[1];
        v12 = *v10;
        v10 += 4;
        v16[v9++] = *(v10 - 6) | ((*(v10 - 5) | ((v12 | (v11 << 8)) << 8)) << 8);
      }
      while ( v9 < 0x10 );
      LOBYTE(v8) = MD5_Transform(a1 + 2, v16);
      a2 = v15;
      v6 = 0;
    }
  }
  return v8;
}
