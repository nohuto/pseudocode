/*
 * XREFs of ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x103EAD94
 * Callers:
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x102844A8 (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 *     ?ComputeHashFromString@@YGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x103BCF8E (-ComputeHashFromString@@YGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?EncodeBase64@PatentHashBase@HashAlgorithms@@IAEJPBXKPAGKPAK@Z @ 0x103EAE4A (-EncodeBase64@PatentHashBase@HashAlgorithms@@IAEJPBXKPAGKPAK@Z.c)
 *     _MD5Final_DUP@4 @ 0x103EAF71 (_MD5Final_DUP@4.c)
 *     _MD5Update_DUP@12 @ 0x103EB022 (_MD5Update_DUP@12.c)
 */

int __thiscall HashAlgorithms::PatentHashBase::BuildHashStrings(
        HashAlgorithms::PatentHashBase *this,
        const void *a2,
        unsigned int a3,
        struct HashAlgorithms::HASH_RESULT *a4,
        struct HashAlgorithms::HASH_RESULT *a5)
{
  int result; // eax
  HashAlgorithms::PatentHashBase *v7; // ecx
  size_t v8; // [esp-4h] [ebp-94h]
  unsigned int v9; // [esp+10h] [ebp-80h] BYREF
  unsigned __int16 *v10; // [esp+14h] [ebp-7Ch]
  _DWORD v11[22]; // [esp+18h] [ebp-78h] BYREF
  _BYTE v12[20]; // [esp+70h] [ebp-20h] BYREF
  _DWORD v13[2]; // [esp+84h] [ebp-Ch] BYREF

  LODWORD(v8) = 80;
  v10 = (unsigned __int16 *)a5;
  memset(&v11[6], 0, v8);
  v11[1] = 0;
  v11[0] = 0;
  v11[2] = 1732584193;
  v11[3] = -271733879;
  v11[4] = -1732584194;
  v11[5] = 271733878;
  MD5Update_DUP(a3);
  MD5Final_DUP(v11);
  v13[0] = 0;
  v13[1] = 0;
  result = (**(int (__thiscall ***)(HashAlgorithms::PatentHashBase *, const void *, unsigned int, _BYTE *, _DWORD *))this)(
             this,
             a2,
             a3,
             v12,
             v13);
  if ( result >= 0 )
    return HashAlgorithms::PatentHashBase::EncodeBase64(v7, v13, 8u, v10, 0x20u, &v9);
  return result;
}
