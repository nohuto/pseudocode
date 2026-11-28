/*
 * XREFs of _lambda_68b3031394bcfab3dfe1f0d388f15908_::_lambda_68b3031394bcfab3dfe1f0d388f15908_ @ 0x18016022C
 * Callers:
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18010B6B4 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_68b3031394bcfab3dfe1f0d388f15908_::_lambda_68b3031394bcfab3dfe1f0d388f15908_(
        __int64 a1,
        _WORD *a2,
        _BYTE *a3,
        __int64 a4)
{
  __int64 result; // rax

  *(_WORD *)a1 = *a2;
  *(_BYTE *)(a1 + 2) = *a3;
  result = a1;
  *(_QWORD *)(a1 + 8) = a4;
  return result;
}
