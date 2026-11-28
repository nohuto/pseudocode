/*
 * XREFs of sub_1803383BC @ 0x1803383BC
 * Callers:
 *     sub_180332A74 @ 0x180332A74 (sub_180332A74.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_264 @ 0x1802684D0 (SHELL32_264.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1803383BC(DirectUI::Element *a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // ebx
  void *v5; // rbx
  int (__fastcall *v6)(void *, _QWORD, LPVOID *); // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  void *v9; // rcx
  LPVOID v11; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  int v14[2]; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  v11 = 0LL;
  *(_QWORD *)v14 = 0LL;
  v4 = sub_180081AB4(a2, (__int64)&stru_18061F098, v14, &v11);
  if ( v4 >= 0 )
  {
    if ( (int)SHELL32_264(*(__int64 *)v14, v11, (__int64)&dword_180623CF0, 0LL, (IID *)&stru_180628B88, &ppv) >= 0
      || ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, void *, const IID *, void **))(*a2)[3])(
           a2,
           0LL,
           &unk_180620D70,
           &stru_180628B88,
           &ppv) >= 0 )
    {
      pv = 0LL;
      v5 = ppv;
      v6 = *(int (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 24LL);
      CoTaskMemFree(0LL);
      if ( v6(v5, 0LL, &pv) < 0 )
      {
        v4 = 0;
      }
      else
      {
        v7 = StrToID(L"eltItemProps");
        Descendent = DirectUI::Element::FindDescendent(a1, v7);
        v4 = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      }
      CoTaskMemFree(pv);
    }
    else
    {
      v4 = 0;
    }
  }
  sub_1800056F0((__int64 *)v14);
  v9 = v11;
  v11 = 0LL;
  CoTaskMemFree(v9);
  sub_1800056F0((__int64 *)&ppv);
  return (unsigned int)v4;
}
