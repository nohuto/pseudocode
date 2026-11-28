/*
 * XREFs of sub_180579090 @ 0x180579090
 * Callers:
 *     sub_180579160 @ 0x180579160 (sub_180579160.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180579090(__int64 a1, UINT32 *a2, BYTE **a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  BYTE *v7; // rdi
  LONG CurrentPackageInfo; // eax
  UINT32 bufferLength; // [rsp+60h] [rbp+30h] BYREF
  UINT32 count; // [rsp+68h] [rbp+38h] BYREF
  BYTE *buffer; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0;
  *a3 = 0LL;
  bufferLength = 0;
  if ( GetCurrentPackageInfo(0x30u, &bufferLength, 0LL, &count) == 122 )
  {
    buffer = 0LL;
    v6 = sub_18004867C(v5, 1, bufferLength, (void **)&buffer);
    if ( v6 >= 0 )
    {
      v7 = buffer;
      CurrentPackageInfo = GetCurrentPackageInfo(0x30u, &bufferLength, buffer, &count);
      v6 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v6 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v6 >= 0 )
      {
        buffer = 0LL;
        *a3 = v7;
        *a2 = count;
      }
    }
    sub_1801217F0((void **)&buffer);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
