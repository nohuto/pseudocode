/*
 * XREFs of sub_1804448C8 @ 0x1804448C8
 * Callers:
 *     sub_1804444C0 @ 0x1804444C0 (sub_1804444C0.c)
 *     sub_180444684 @ 0x180444684 (sub_180444684.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6C4 @ 0x18020E6C4 (sub_18020E6C4.c)
 *     sub_180444684 @ 0x180444684 (sub_180444684.c)
 */

__int64 __fastcall sub_1804448C8(DirectUI::Element *a1, __int64 a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+60h] [rbp-10h] BYREF

  v6 = sub_18020E6C4(a2, a2, &v15);
  if ( v6 >= 0 && v15 )
  {
    if ( a3 && CoCreateInstance(&stru_180678448, 0LL, 1u, &stru_180654E90, &ppv) >= 0 )
    {
      v7 = *(_QWORD *)ppv;
      v14 = xmmword_1806784B8;
      if ( (*(int (__fastcall **)(LPVOID, __int128 *, _QWORD, const IID *, __int64 *))(v7 + 24))(
             ppv,
             &v14,
             0LL,
             &riid,
             &v11) >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(
               a2,
               v11,
               0x10000000LL,
               &v15) == 1 )
        {
          if ( (int)STORAGE_SHCreateShellItemArrayFromShellItem(a2, &stru_18061F048, &v14) >= 0 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 16LL))(v14);
        }
        else
        {
          v8 = StrToID(L"Currently");
          Descendent = DirectUI::Element::FindDescendent(a1, v8);
          DirectUI::Element::SetLayoutPos(Descendent, -3);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_18061F3F0,
           &qword_1806389F0,
           &v13);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
             v13,
             2LL,
             0LL,
             &ppv,
             &v11);
      if ( v6 >= 0 )
      {
        v6 = sub_180444684((__int64)a1, (__int64)ppv, v11, 0);
        sub_180034C40((__int64 *)&ppv);
        sub_180035558(&v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v6;
}
