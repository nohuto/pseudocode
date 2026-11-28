/*
 * XREFs of sub_18053161C @ 0x18053161C
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_180345ABC @ 0x180345ABC (sub_180345ABC.c)
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 *     sub_1804C75B8 @ 0x1804C75B8 (sub_1804C75B8.c)
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053161C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  unsigned int v2; // ebx
  int v3; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v6 = 0LL;
  sub_18001757C(&v6);
  v3 = (**a1)(a1, &unk_180623D48, &v6);
  if ( v3 < 0 )
  {
    if ( v3 == -2147467262 )
      LOBYTE(v2) = (unsigned int)sub_180004228((__int64)a1, (unsigned __int16)word_180701B34, 0) == 1;
  }
  else if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v5) >= 0 && v5 )
  {
    LOBYTE(v2) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 40LL))(v6, 0LL) >= 0;
  }
  sub_18001757C(&v6);
  return v2;
}
