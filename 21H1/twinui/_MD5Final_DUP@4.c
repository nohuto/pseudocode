/*
 * XREFs of _MD5Final_DUP@4 @ 0x103EAF71
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x103EAD94 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _MD5Update_DUP@12 @ 0x103EB022 (_MD5Update_DUP@12.c)
 *     MD5_Transform @ 0x103EB0CC (MD5_Transform.c)
 */

char __thiscall MD5Final_DUP(_DWORD *this)
{
  int v2; // eax
  unsigned int v3; // edx
  int v4; // eax
  unsigned int v5; // edi
  unsigned __int8 *v6; // edx
  int v7; // ecx
  int v8; // eax
  _BYTE *v9; // ecx
  char *v10; // edx
  int v11; // esi
  char v12; // al
  char result; // al
  _DWORD v14[14]; // [esp+4h] [ebp-44h] BYREF
  unsigned int v15; // [esp+3Ch] [ebp-Ch]
  int v16; // [esp+40h] [ebp-8h]

  v2 = this[1];
  v15 = *this;
  v16 = v2;
  v3 = (v15 >> 3) & 0x3F;
  v4 = 56;
  if ( v3 >= 0x38 )
    v4 = 120;
  MD5Update_DUP(v4 - v3);
  v5 = 0;
  v6 = (unsigned __int8 *)this + 26;
  do
  {
    v7 = v6[1];
    v8 = *v6;
    v6 += 4;
    v14[v5++] = *(v6 - 6) | ((*(v6 - 5) | ((v8 | (v7 << 8)) << 8)) << 8);
  }
  while ( v5 < 0xE );
  MD5_Transform(this + 2, v14);
  v9 = (char *)this + 89;
  v10 = (char *)this + 9;
  v11 = 4;
  do
  {
    *(v9 - 1) = *(v10 - 1);
    v12 = *v10;
    v10 += 4;
    *v9 = v12;
    v9 += 4;
    *(v9 - 3) = *(v10 - 3);
    result = *(v10 - 2);
    *(v9 - 2) = result;
    --v11;
  }
  while ( v11 );
  return result;
}
