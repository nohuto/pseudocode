/*
 * XREFs of sub_180080A50 @ 0x180080A50
 * Callers:
 *     sub_180080684 @ 0x180080684 (sub_180080684.c)
 *     sub_180080758 @ 0x180080758 (sub_180080758.c)
 *     sub_18029CC10 @ 0x18029CC10 (sub_18029CC10.c)
 *     sub_18029DC78 @ 0x18029DC78 (sub_18029DC78.c)
 *     sub_1802A9D10 @ 0x1802A9D10 (sub_1802A9D10.c)
 *     sub_1802AA430 @ 0x1802AA430 (sub_1802AA430.c)
 *     sub_1802AA858 @ 0x1802AA858 (sub_1802AA858.c)
 *     sub_1802ABDF8 @ 0x1802ABDF8 (sub_1802ABDF8.c)
 *     sub_18047EE2C @ 0x18047EE2C (sub_18047EE2C.c)
 *     sub_18049E39C @ 0x18049E39C (sub_18049E39C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180080A50(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), IID *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = stru_180625EE0;
  v3 = (**a1)(a1, &stru_18061F1E8, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *, IID *))(*(_QWORD *)v6 + 112LL))(v6, &qword_18061E6A0, a2);
    if ( v3 < 0 )
      goto LABEL_8;
    v4 = *(_QWORD *)&a2->Data1;
    if ( !*(_QWORD *)&a2->Data1 )
      v4 = *(_QWORD *)a2->Data4;
    if ( !v4 )
    {
LABEL_8:
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             0LL,
             &unk_18061F088,
             &stru_18061F0F8,
             &v7);
      if ( v3 >= 0 )
      {
        v3 = SHCORE_142(v7, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
