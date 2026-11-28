/*
 * XREFs of sub_1800ED340 @ 0x1800ED340
 * Callers:
 *     sub_1800EC07C @ 0x1800EC07C (sub_1800EC07C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180069C80 @ 0x180069C80 (sub_180069C80.c)
 *     sub_180077624 @ 0x180077624 (sub_180077624.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     sub_18009B024 @ 0x18009B024 (sub_18009B024.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int16 __fastcall sub_1800ED340(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rbx
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF
  HICON v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  LOWORD(Descendent) = FindAtomW(L"ActionButtonIcon");
  if ( (_WORD)Descendent )
  {
    v5 = StrToID(L"ActionButtonIcon");
    Descendent = DirectUI::Element::FindDescendent(a1, v5);
    v6 = Descendent;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( a2 == -1 )
    {
      LOWORD(Descendent) = DirectUI::Element::SetWidth(v6, 0);
    }
    else
    {
      sub_18007A610((__int64)v6, (__int64 *)&v9);
      sub_180077624((__int64)v9, 0x31u, (int *)&v8);
      v10 = 0LL;
      sub_18001757C(&v10);
      if ( (int)sub_18009B024(v8, 1, 1, 4, (__int64)&stru_1806226F8, &v10) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, HICON *))(*(_QWORD *)v10 + 80LL))(v10, a2, 0LL, &v9) >= 0 )
      {
        sub_180069C80(v6, v9, 0);
      }
      LOWORD(Descendent) = sub_18001757C(&v10);
    }
  }
  return (__int16)Descendent;
}
