/*
 * XREFs of FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C01C2878
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C01C1EC0 (FlCompartmentChangeNotificationHandler.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     FllpCreateLoopbackInterface @ 0x1C01C24D8 (FllpCreateLoopbackInterface.c)
 *     FllpGetCompartmentInformation @ 0x1C01C2900 (FllpGetCompartmentInformation.c)
 */

__int64 __fastcall FllpEnumerateAndCreateLoopbackInterfaces(__int64 a1)
{
  unsigned int i; // ebx
  __int64 result; // rax
  int v4[4]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF

  v4[0] = 0;
  v6 = 0LL;
  for ( i = 1; ; i = 2 )
  {
    result = FllpGetCompartmentInformation(i, v4, &v6);
    if ( (int)result < 0 )
      break;
    v5 = v6;
    FllpCreateLoopbackInterface(a1, (__int64)&v5, v4[0]);
  }
  return result;
}
