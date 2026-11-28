/*
 * XREFs of sub_180283050 @ 0x180283050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180283050(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - 0x4EFBEB2C94724F59LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4EFBEB2C94724F59LL )
    v4 = *(_QWORD *)a2->Data4 - 0x7D6F49F638852BADLL;
  if ( v4 )
    return IUnknown_QueryService(*(IUnknown **)(a1 - 8), a2, a3, a4);
  else
    return (**(__int64 (__fastcall ***)(__int64, const IID *, void **))(a1 - 24))(a1 - 24, a3, a4);
}
