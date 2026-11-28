/*
 * XREFs of sub_180235350 @ 0x180235350
 * Callers:
 *     sub_18023A23C @ 0x18023A23C (sub_18023A23C.c)
 * Callees:
 *     sub_180232EA8 @ 0x180232EA8 (sub_180232EA8.c)
 *     sub_180234B08 @ 0x180234B08 (sub_180234B08.c)
 */

__int64 __fastcall sub_180235350(__int64 a1, const WCHAR *a2, int a3, int a4)
{
  *(_DWORD *)(a1 + 552) = a3;
  *(_DWORD *)(a1 + 556) = a4;
  if ( a3 == 1042 && !(unsigned int)sub_180234B08((PMAPPING_SERVICE_INFO *)&qword_1807040B0, a2) )
    sub_180232EA8((PMAPPING_SERVICE_INFO *)&qword_1807040C0, a2, (char **)(a1 + 536));
  return sub_180092E30((_WORD *)(a1 + 12), 260LL, (__int64)a2);
}
