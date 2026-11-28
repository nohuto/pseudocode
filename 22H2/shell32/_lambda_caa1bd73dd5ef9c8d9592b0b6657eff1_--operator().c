/*
 * XREFs of _lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_::operator() @ 0x1804BE024
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1804BF9B0 (-MoveNext@-$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemC.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_38d40228f4e3d4e805a5f2475cd3a98d___lambda_2ce2af5873ad9200971915de596a39f6___ @ 0x1804BCE14 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_38d40228f4e3d4e805a5f2475cd3a98d___lambda_2c.c)
 *     _lambda_38d40228f4e3d4e805a5f2475cd3a98d_::operator() @ 0x1804BDF50 (_lambda_38d40228f4e3d4e805a5f2475cd3a98d_--operator().c)
 */

__int64 __fastcall lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  _BYTE ***v2; // rdx
  volatile signed __int32 *v3; // rcx
  bool v4; // zf
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = (_BYTE ***)a1[2];
  v6[0] = a1[1];
  v7 = v1;
  v3 = (volatile signed __int32 *)(v1 + 40);
  v4 = *(_BYTE *)(v1 + 56) == 0;
  v6[1] = &v7;
  if ( v4 )
    return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_38d40228f4e3d4e805a5f2475cd3a98d___lambda_2ce2af5873ad9200971915de596a39f6___(
             v3,
             (__int64)v6,
             v2);
  else
    return lambda_38d40228f4e3d4e805a5f2475cd3a98d_::operator()((__int64)v6, *v3, (_DWORD *)(v1 + 40));
}
