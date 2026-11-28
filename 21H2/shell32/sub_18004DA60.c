/*
 * XREFs of sub_18004DA60 @ 0x18004DA60
 * Callers:
 *     sub_180572C80 @ 0x180572C80 (sub_180572C80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004DA60(__int64 a1)
{
  HWND v2; // rcx
  __int64 result; // rax
  __int64 v4; // r8

  v2 = *(HWND *)(a1 + 16);
  if ( v2 )
  {
    result = *(_QWORD *)(a1 + 40);
    v4 = *(_QWORD *)(result + 280);
    if ( v4 )
    {
      SendMessageW(v2, 0x30u, *(_QWORD *)(v4 + 40), 0LL);
      return IUnknown_QueryServiceExec(
               *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL),
               &SID_SMenuPopup,
               &qword_18061A688,
               4LL,
               *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 108LL),
               0LL,
               0LL);
    }
  }
  return result;
}
