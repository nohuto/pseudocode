/*
 * XREFs of sub_18021DFE4 @ 0x18021DFE4
 * Callers:
 *     sub_180224850 @ 0x180224850 (sub_180224850.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802199AC @ 0x1802199AC (sub_1802199AC.c)
 *     sub_18021D4EC @ 0x18021D4EC (sub_18021D4EC.c)
 *     sub_18022388C @ 0x18022388C (sub_18022388C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18021DFE4(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  if ( (int)sub_18021D4EC(a1, &pv, v7) >= 0 && v7[0] )
  {
    v5 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 552);
    if ( !v5 || (**v5)(v5, &unk_180678528, &v8) < 0 )
      goto LABEL_18;
    if ( !a2 || (sub_1802199AC(a1, 0x20000000u) & 0x20000000) == 0 || (unsigned int)sub_18022388C(a1) )
      v4 = 6148;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !v4 )
    {
LABEL_18:
      if ( a2 && (unsigned int)sub_18022388C(a1) )
        v4 = 6150;
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v4;
}
