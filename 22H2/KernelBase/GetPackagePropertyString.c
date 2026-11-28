/*
 * XREFs of GetPackagePropertyString @ 0x180004B70
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageProperty @ 0x180004BE0 (GetPackageProperty.c)
 */

__int64 __fastcall GetPackagePropertyString(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  unsigned int v5; // eax
  int v6; // r8d
  __int64 result; // rax
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 87LL;
  if ( !a3 )
    return 87LL;
  v5 = *a3;
  if ( *a3 )
  {
    if ( !a4 )
      return 87LL;
  }
  if ( v5 > 0x7FFFFFFF )
    return 87LL;
  if ( (unsigned int)a2 > 0xE )
    return 87LL;
  v6 = 32242;
  if ( !_bittest(&v6, a2) )
    return 87LL;
  v8 = 2 * v5;
  result = GetPackageProperty(a1, a2, &v8);
  *a3 = v8 >> 1;
  return result;
}
