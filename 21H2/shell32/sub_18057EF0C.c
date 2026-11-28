/*
 * XREFs of sub_18057EF0C @ 0x18057EF0C
 * Callers:
 *     sub_18057EFD0 @ 0x18057EFD0 (sub_18057EFD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057EF0C(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(IID *)(a3 + 16LL * *a2) = stru_180627DB8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = xmmword_18064F080;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_18064F090;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_18064F070;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_18064F060;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_18061F430;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_18064F040;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_18064F050;
  result = (unsigned int)(v3 + 8);
  *a2 = result;
  return result;
}
