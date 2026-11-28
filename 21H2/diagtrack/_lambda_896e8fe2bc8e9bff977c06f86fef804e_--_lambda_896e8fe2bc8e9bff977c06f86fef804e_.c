/*
 * XREFs of _lambda_896e8fe2bc8e9bff977c06f86fef804e_::_lambda_896e8fe2bc8e9bff977c06f86fef804e_ @ 0x180160248
 * Callers:
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18010B760 (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_896e8fe2bc8e9bff977c06f86fef804e_::_lambda_896e8fe2bc8e9bff977c06f86fef804e_(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_BYTE *)a1 = *a2;
  result = a1;
  *(_QWORD *)(a1 + 8) = a3;
  return result;
}
