/*
 * XREFs of TcpCreateAndConnectTcbCompareRoutine @ 0x1C00888E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpCreateAndConnectTcbCompareRoutine(_RTL_AVL_TABLE *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx

  v3 = HIDWORD(*a3);
  v4 = HIDWORD(*a2);
  if ( v3 > v4 )
    return 0LL;
  else
    return 2 - (unsigned int)(v3 < v4);
}
