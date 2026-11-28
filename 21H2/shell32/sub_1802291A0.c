/*
 * XREFs of sub_1802291A0 @ 0x1802291A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802291A0(__int64 a1, _QWORD *a2, const IID *a3, void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  v4 = -2147467259;
  v5 = *a2 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *a2 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v5 = a2[1] - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( !v5 )
    return (unsigned int)QISearch((void *)(a1 - 16), &stru_1805D02A0, a3, a4);
  return v4;
}
