/*
 * XREFs of sub_1803E0054 @ 0x1803E0054
 * Callers:
 *     sub_1803DE730 @ 0x1803DE730 (sub_1803DE730.c)
 *     sub_1803DEAC0 @ 0x1803DEAC0 (sub_1803DEAC0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803E166C @ 0x1803E166C (sub_1803E166C.c)
 *     sub_1803E18C4 @ 0x1803E18C4 (sub_1803E18C4.c)
 */

void __fastcall sub_1803E0054(DirectUI::Element *a1, int a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !*((_DWORD *)a1 + 66) )
    {
      if ( (qword_180705B40 & 1) != 0 )
        sub_180085790((__int64)a1, &stru_18064AB30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
      *((_DWORD *)a1 + 66) = 1;
      v6 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(a1, v6);
      sub_1803E166C(a1, Descendent);
    }
  }
  else
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790((__int64)a1, &stru_18064BDA0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    sub_1803E18C4(a1);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v4, &stru_18064A9F0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
