/*
 * XREFs of sub_1805977A0 @ 0x1805977A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1805977A0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v4; // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - 0x4546D98176876E96LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4546D98176876E96LL )
    v4 = *(_QWORD *)a2->Data4 - 0x3CCEB40AD015F894LL;
  if ( v4 )
    return IUnknown_QueryService(*(IUnknown **)(a1 + 24), a2, a3, a4);
  else
    return -2147467262;
}
