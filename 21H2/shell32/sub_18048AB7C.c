/*
 * XREFs of sub_18048AB7C @ 0x18048AB7C
 * Callers:
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048AB7C(__int64 a1)
{
  LARGE_INTEGER *v1; // rdx
  unsigned int v2; // r8d
  LARGE_INTEGER v3; // rax
  PROPVARIANT v5; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT v6; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(LARGE_INTEGER **)(a1 + 8);
  v2 = 0;
  if ( v1->LowPart + ((unsigned __int64)(unsigned int)v1->HighPart << 32)
    && v1[5].LowPart + ((unsigned __int64)(unsigned int)v1[5].HighPart << 32) )
  {
    v5.vt = 64;
    v3 = v1[5];
    v6.vt = 64;
    v5.hVal = v3;
    v6.hVal = *v1;
    return (unsigned int)PropVariantCompareEx(&v6, &v5, PVCU_SECOND, 0);
  }
  return v2;
}
