/*
 * XREFs of NtfsSetDesiredStorageClass @ 0x1C002E6D0
 * Callers:
 *     NtfsSetDesiredStorageClassInfo @ 0x1C0049620 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0049480 (NtfsClearDesiredStorageClass.c)
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtOfsCloseAttribute @ 0x1C01830C8 (NtOfsCloseAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C01830F4 (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C02844B4 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClass(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // r8
  unsigned int Attribute; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+48h] [rbp-10h] BYREF

  v10 = 0LL;
  if ( *(_BYTE *)a3 )
  {
    Attribute = NtOfsCreateAttributeEx(a1, 1, 1, (__int64)&v10);
    if ( (Attribute & 0x80000000) == 0 )
    {
      v6 = v10;
      NtOfsSetLength(a1);
      NtOfsPutData(a1, v6, 0, 8, a3);
      *(_BYTE *)(a2 + 232) = *(_BYTE *)a3;
      *(_DWORD *)(a2 + 236) = *(_DWORD *)(a3 + 4);
      NtOfsFlushAttribute(a1, v6, 0LL);
      if ( *(_BYTE *)(a1 + 28) )
        NtOfsMarkFileModified(a1, a2, v7, 0x1000000LL);
    }
  }
  else
  {
    Attribute = NtfsClearDesiredStorageClass();
  }
  if ( v10 )
    NtOfsCloseAttribute(a1, v10);
  if ( NtfsStatusDebugFlags
    && Attribute
    && Attribute != 294
    && Attribute - 298 > 1
    && Attribute < 0xFFFFFFED
    && Attribute != -1073741608
    && Attribute != -1073741802
    && Attribute + 2147483643 > 1
    && Attribute != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Attribute, 4456700LL);
  }
  return Attribute;
}
