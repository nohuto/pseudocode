/*
 * XREFs of ?SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z @ 0x1020D705
 * Callers:
 *     _lambda_021b2ca5f63fb74bc4a14e22f38bfe20_::operator() @ 0x101F5336 (_lambda_021b2ca5f63fb74bc4a14e22f38bfe20_--operator().c)
 *     _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::operator() @ 0x101F5511 (_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_--operator().c)
 *     _lambda_53d79c9303a76f9993d986341dcbb65b_::operator() @ 0x101F6026 (_lambda_53d79c9303a76f9993d986341dcbb65b_--operator().c)
 *     _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::operator() @ 0x101F6A52 (_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_--operator().c)
 *     _lambda_fe3bc93819beaee06460d10a2504a6db_::operator() @ 0x101F6DB2 (_lambda_fe3bc93819beaee06460d10a2504a6db_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     _UrlEncode@8 @ 0x103CE69D (_UrlEncode@8.c)
 */

int __userpurge QueryStringSerializer::SerializeGPing@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        QueryStringSerializer *this,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        unsigned __int16 **a7)
{
  int v8; // esi
  int v9; // eax
  LPWSTR ppwsz; // [esp+Ch] [ebp-1Ch] BYREF
  int v12; // [esp+10h] [ebp-18h]
  int v13; // [esp+14h] [ebp-14h]
  int v14; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+1Ch] [ebp-Ch]
  int v16; // [esp+20h] [ebp-8h]
  int v17; // [esp+24h] [ebp-4h]

  v17 = a2;
  ppwsz = 0;
  v12 = 0;
  *(_DWORD *)a4 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
  v12 = -1;
  v13 = -1;
  v8 = UrlEncode((int)this, &ppwsz);
  if ( v8 >= 0 )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (int)&v14,
           (int)L"IG=%s&ID=%s&PR=%s",
           v17,
           a1,
           ppwsz);
    if ( v8 >= 0 )
    {
      v9 = v14;
      v14 = 0;
      v16 = 0;
      v15 = 0;
      *(_DWORD *)a4 = v9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
  return v8;
}
