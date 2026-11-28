/*
 * XREFs of sub_18055DF80 @ 0x18055DF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055DF80(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 88);
  result = 0LL;
  *(_DWORD *)(a1 + 72) = a2;
  if ( v2 )
    *(_DWORD *)(v2 + 32) = a2;
  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
    *(_DWORD *)(v4 + 32) = a2;
  v5 = *(_QWORD *)(a1 - 104);
  if ( v5 )
    return IUnknown_QueryServiceExec(v5, &SID_SMenuPopup, &qword_18061A688, 5LL, a2, 0LL, 0LL);
  return result;
}
