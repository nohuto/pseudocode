/*
 * XREFs of sub_1802D8078 @ 0x1802D8078
 * Callers:
 *     sub_180085FEC @ 0x180085FEC (sub_180085FEC.c)
 * Callees:
 *     sub_18000B1F0 @ 0x18000B1F0 (sub_18000B1F0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802D8078(const IID *a1, __int64 a2, _QWORD *a3)
{
  HRESULT hr; // ebx
  int v5; // edx
  int v6; // eax
  __int64 (__fastcall ***v8)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp-50h] BYREF
  MULTI_QI pResults; // [rsp+38h] [rbp-48h] BYREF
  COSERVERINFO pServerInfo; // [rsp+50h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  *a3 = 0LL;
  *(_QWORD *)&pServerInfo.dwReserved1 = 0LL;
  pServerInfo.pAuthInfo = 0LL;
  *(&pServerInfo.dwReserved2 + 1) = 0;
  pServerInfo.pwszName = L"parent";
  pServerInfo.dwReserved2 = 1;
  pResults.pIID = &iid;
  *(_OWORD *)&pResults.pItf = 0LL;
  hr = CoCreateInstanceEx(a1, 0LL, 0x10u, &pServerInfo, 1u, &pResults);
  if ( hr < 0 )
  {
    v5 = 19;
LABEL_3:
    sub_1800D1940((int)retaddr, v5, (int)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h", hr);
    return (unsigned int)hr;
  }
  hr = pResults.hr;
  if ( pResults.hr < 0 )
  {
    v5 = 20;
    goto LABEL_3;
  }
  v8 = 0LL;
  sub_18000B1F0((__int64 *)&v8, (__int64)pResults.pItf);
  v6 = (**v8)(v8, &stru_18061EB58, a3);
  hr = v6;
  if ( v6 >= 0 )
    hr = 0;
  else
    sub_1800D1940((int)retaddr, 24, (int)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h", v6);
  sub_18001757C((__int64 *)&v8);
  return (unsigned int)hr;
}
