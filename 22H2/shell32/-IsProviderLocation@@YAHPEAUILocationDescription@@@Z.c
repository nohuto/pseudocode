/*
 * XREFs of ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x18035C458
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x18051EA40 (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x18035C24C (-GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall IsProviderLocation(struct ILocationDescription *a1)
{
  int ProviderCLSID; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  ProviderCLSID = GetProviderCLSID(a1, &v5);
  v2 = 0;
  if ( ProviderCLSID >= 0 )
  {
    v3 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v3 = *(_QWORD *)v5.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v3 )
      return 1;
  }
  return v2;
}
