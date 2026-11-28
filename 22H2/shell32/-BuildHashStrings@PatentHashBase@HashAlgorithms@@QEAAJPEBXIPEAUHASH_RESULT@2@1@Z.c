/*
 * XREFs of ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1805451C8
 * Callers:
 *     ComputeUserHash @ 0x1802A7F20 (ComputeUserHash.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x180408BEC (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     MD5Final_DUP @ 0x180069F04 (MD5Final_DUP.c)
 *     MD5Update_DUP @ 0x18006A070 (MD5Update_DUP.c)
 *     ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x1800B5F84 (-EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HashAlgorithms::PatentHashBase::BuildHashStrings(
        HashAlgorithms::PatentHashBase *this,
        char *a2,
        unsigned int a3,
        struct HashAlgorithms::HASH_RESULT *a4,
        struct HashAlgorithms::HASH_RESULT *a5)
{
  __int64 v8; // r9
  __int64 (__fastcall **v9)(HashAlgorithms::PatentHashBase *, char *, _QWORD, _BYTE *, __int64 *); // rax
  __int64 result; // rax
  HashAlgorithms::PatentHashBase *v11; // rcx
  unsigned int v12; // [rsp+30h] [rbp-61h] BYREF
  __int64 v13; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v14[6]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v15[64]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v16[24]; // [rsp+98h] [rbp+7h] BYREF

  memset_0(v15, 0, 0x50uLL);
  v14[1] = 0;
  v14[0] = 0;
  v14[2] = 1732584193;
  v14[3] = -271733879;
  v14[4] = -1732584194;
  v14[5] = 271733878;
  MD5Update_DUP(v14, a2, a3, v8);
  MD5Final_DUP(v14);
  v9 = *(__int64 (__fastcall ***)(HashAlgorithms::PatentHashBase *, char *, _QWORD, _BYTE *, __int64 *))this;
  v13 = 0LL;
  result = (*v9)(this, a2, a3, v16, &v13);
  if ( (int)result >= 0 )
    return HashAlgorithms::PatentHashBase::EncodeBase64(v11, &v13, 8u, (unsigned __int16 *)a5, 0x20u, &v12);
  return result;
}
