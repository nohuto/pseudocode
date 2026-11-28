/*
 * XREFs of FllpGetCompartmentInformation @ 0x1C01C0BD0
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C01C0190 (FlCompartmentChangeNotificationHandler.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C01C0B48 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall FllpGetCompartmentInformation(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD v7[10]; // [rsp+58h] [rbp+7h] BYREF

  memset(v7, 0, sizeof(v7));
  LODWORD(v7[7]) = 0;
  v7[5] = a2;
  HIDWORD(v7[4]) = a1;
  v7[2] = &NPI_MS_NDIS_MODULEID;
  LODWORD(v7[3]) = 7;
  LODWORD(v7[4]) = 1;
  LODWORD(v7[6]) = 4;
  v7[9] = 0x800000008LL;
  v7[8] = a3;
  result = NsiGetParameterEx(v7);
  if ( (int)result >= 0 )
    return NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, a3, 8, 2, a3 + 8, 4, 0);
  return result;
}
