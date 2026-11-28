/*
 * XREFs of sub_1801E0910 @ 0x1801E0910
 * Callers:
 *     sub_1801DF313 @ 0x1801DF313 (sub_1801DF313.c)
 *     sub_1801DF496 @ 0x1801DF496 (sub_1801DF496.c)
 *     sub_180204B10 @ 0x180204B10 (sub_180204B10.c)
 *     sub_180204B3F @ 0x180204B3F (sub_180204B3F.c)
 *     sub_180204C0E @ 0x180204C0E (sub_180204C0E.c)
 *     sub_180204CB1 @ 0x180204CB1 (sub_180204CB1.c)
 *     sub_180204D54 @ 0x180204D54 (sub_180204D54.c)
 * Callees:
 *     SetRestrictedErrorInfo @ 0x180116708 (SetRestrictedErrorInfo.c)
 */

_DWORD *__fastcall sub_1801E0910(__int64 a1, _DWORD *a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    SetRestrictedErrorInfo();
  *a2 = *(_DWORD *)(a1 + 12);
  return a2;
}
