/*
 * XREFs of ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x6992452E
 * Callers:
 *     ?ComputeHashFromString@@YGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x699244AD (-ComputeHashFromString@@YGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     _ComputeUserHash@8 @ 0x69ABB980 (_ComputeUserHash@8.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x69BD014F (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EAEJPBXIPBIPAUHASH_BUFFER@2@@Z @ 0x69924610 (-BuildPatentHash@PatentHash@HashAlgorithms@@EAEJPBXIPBIPAUHASH_BUFFER@2@@Z.c)
 *     _MD5Final_DUP@4 @ 0x69924776 (_MD5Final_DUP@4.c)
 *     _MD5Update_DUP@12 @ 0x69924830 (_MD5Update_DUP@12.c)
 *     ?EncodeBase64@PatentHashBase@HashAlgorithms@@IAEJPBXKPAGKPAK@Z @ 0x6995B6D8 (-EncodeBase64@PatentHashBase@HashAlgorithms@@IAEJPBXKPAGKPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall HashAlgorithms::PatentHashBase::BuildHashStrings(
        HashAlgorithms::PatentHashBase *this,
        void *a2,
        unsigned int a3,
        struct HashAlgorithms::HASH_RESULT *a4,
        struct HashAlgorithms::HASH_RESULT *a5)
{
  int (__thiscall **v6)(HashAlgorithms::PatentHashBase *, void *, unsigned int, unsigned int *, _DWORD *); // eax
  int result; // eax
  HashAlgorithms::PatentHashBase *v8; // ecx
  size_t v9; // [esp-4h] [ebp-94h]
  unsigned int v10; // [esp+14h] [ebp-7Ch] BYREF
  _DWORD v11[2]; // [esp+18h] [ebp-78h] BYREF
  _DWORD v12[22]; // [esp+20h] [ebp-70h] BYREF
  unsigned int v13[5]; // [esp+78h] [ebp-18h] BYREF

  LODWORD(v9) = 80;
  memset(&v12[6], 0, v9);
  v12[1] = 0;
  v12[0] = 0;
  v12[2] = 1732584193;
  v12[3] = -271733879;
  v12[4] = -1732584194;
  v12[5] = 271733878;
  MD5Update_DUP(a3);
  MD5Final_DUP(v12);
  v6 = *(int (__thiscall ***)(HashAlgorithms::PatentHashBase *, void *, unsigned int, unsigned int *, _DWORD *))this;
  v11[0] = 0;
  v11[1] = 0;
  if ( (char *)*v6 == (char *)HashAlgorithms::PatentHash::BuildPatentHash )
    result = HashAlgorithms::PatentHash::BuildPatentHash(this, a2, a3, v13, (struct HashAlgorithms::HASH_BUFFER *)v11);
  else
    result = (*v6)(this, a2, a3, v13, v11);
  if ( result >= 0 )
    return HashAlgorithms::PatentHashBase::EncodeBase64(v8, v11, 8u, (unsigned __int16 *)a5, 0x20u, &v10);
  return result;
}
