/*
 * XREFs of sub_180358BE0 @ 0x180358BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180353D3C @ 0x180353D3C (sub_180353D3C.c)
 *     sub_180353E64 @ 0x180353E64 (sub_180353E64.c)
 */

__int64 __fastcall sub_180358BE0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064BBD0, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - 0x4E1710667AF7F355LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4E1710667AF7F355LL )
    v7 = *(_QWORD *)a2->Data4 + 0x2D63F6D001E60D4FLL;
  if ( !v7 )
    goto LABEL_16;
  v8 = *(_QWORD *)&a2->Data1 - 0x4BB600BFAD4AE633LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4BB600BFAD4AE633LL )
    v8 = *(_QWORD *)a2->Data4 - 0x786C8AE2A09127B5LL;
  if ( !v8 )
    goto LABEL_16;
  v9 = *(_QWORD *)&a2->Data1 - 0x484F764B24EBB68FLL;
  if ( *(_QWORD *)&a2->Data1 == 0x484F764B24EBB68FLL )
    v9 = *(_QWORD *)a2->Data4 + 0x19BA75381FE46972LL;
  if ( !v9 )
  {
LABEL_16:
    v11 = sub_180353E64(a1, (__int64)a2, a3);
    goto LABEL_17;
  }
  v10 = *(_QWORD *)&a2->Data1 - 0x44781BBAF917BC8ALL;
  if ( *(_QWORD *)&a2->Data1 == 0x44781BBAF917BC8ALL )
    v10 = *(_QWORD *)a2->Data4 - 0x3194EB03DE1B45A2LL;
  if ( !v10 )
  {
    v11 = sub_180353D3C(a1, a2, a3);
LABEL_17:
    v6 = v11;
  }
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064A380, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return v6;
}
