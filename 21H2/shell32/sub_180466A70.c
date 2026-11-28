/*
 * XREFs of sub_180466A70 @ 0x180466A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180466A70(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v4; // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - 0x45C6BDE900ADB003LL;
  if ( *(_QWORD *)&a2->Data1 == 0x45C6BDE900ADB003LL )
    v4 = *(_QWORD *)a2->Data4 - 0x8E153939FD0298ELL;
  if ( v4 )
    return IUnknown_QueryService(*(IUnknown **)(a1 + 32), a2, a3, a4);
  else
    return QISearch((void *)(a1 - 40), &stru_1805D2710, a3, a4);
}
