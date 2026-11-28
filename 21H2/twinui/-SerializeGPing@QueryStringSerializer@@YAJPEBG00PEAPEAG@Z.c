/*
 * XREFs of ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C2660
 * Callers:
 *     _lambda_01c2a6f8533256429f201e29d4b703ce_::operator() @ 0x1801A3C40 (_lambda_01c2a6f8533256429f201e29d4b703ce_--operator().c)
 *     _lambda_56d35d4efbd4a0d4b30a0472af7e656c_::operator() @ 0x1801A4A10 (_lambda_56d35d4efbd4a0d4b30a0472af7e656c_--operator().c)
 *     _lambda_98cfc1b1193d394279ca82b83d28e44a_::operator() @ 0x1801A51D4 (_lambda_98cfc1b1193d394279ca82b83d28e44a_--operator().c)
 *     _lambda_da903df956655f6d21551008be02f71b_::operator() @ 0x1801A591C (_lambda_da903df956655f6d21551008be02f71b_--operator().c)
 *     _lambda_ec38584099ec4265d2845ea72ad729db_::operator() @ 0x1801A5CC8 (_lambda_ec38584099ec4265d2845ea72ad729db_--operator().c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031AA8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     UrlEncode @ 0x1803FB06C (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeGPing(
        QueryStringSerializer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]

  *(_QWORD *)a4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v8 = UrlEncode(a3, &v14);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v11,
           (__int64)L"IG=%s&ID=%s&PR=%s",
           this,
           a2,
           v14);
    if ( v8 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *(_QWORD *)a4 = v9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v8;
}
