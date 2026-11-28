/*
 * XREFs of sub_180569CCC @ 0x180569CCC
 * Callers:
 *     sub_18056A27C @ 0x18056A27C (sub_18056A27C.c)
 * Callees:
 *     sub_18004F66C @ 0x18004F66C (sub_18004F66C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055E268 @ 0x18055E268 (sub_18055E268.c)
 *     sub_18056CD2C @ 0x18056CD2C (sub_18056CD2C.c)
 */

__int64 __fastcall sub_180569CCC(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 (__fastcall ****a5)(_QWORD, const IID *, __int64))
{
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  HWND phwnd; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF

  *a5 = 0LL;
  if ( ((*(__int64 (__fastcall **)(__int64 *))(*a1 + 120))(a1) & 0x200) != 0 || (*(_BYTE *)(a1[5] + 304) & 8) != 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64)))(*a1 + 288))(
           a1,
           a2,
           &stru_1806328A0,
           a5);
    if ( v7 >= 0 )
      sub_18055E268(a1[5], *a5);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, const IID *, __int64 *))(*a1 + 88))(
           a1,
           a2,
           0LL,
           &stru_180632880,
           &v12);
    if ( v7 >= 0 )
    {
      if ( a1[3] && (**(int (__fastcall ***)(__int64, void *, HWND *))v12)(v12, &unk_180632870, &phwnd) >= 0 )
      {
        if ( *((_DWORD *)a1 + 8) )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 120LL))(phwnd);
        (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)phwnd + 128LL))(phwnd, a1[3]);
        (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
      }
      sub_18004F66C(a1[5], (__int64)a1);
      v7 = sub_18056CD2C(a1, v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      if ( v7 >= 0 )
      {
        (***(void (__fastcall ****)(_QWORD, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64)))(a1[5] + 312))(
          *(_QWORD *)(a1[5] + 312),
          &stru_1806328A0,
          a5);
        v8 = a1[5];
        phwnd = 0LL;
        IUnknown_GetWindow(*(IUnknown **)(v8 + 312), &phwnd);
        v9 = *(_QWORD *)(a1[5] + 272);
        if ( v9 )
          PostMessageW(*(HWND *)(v9 + 32), dword_1807027D4, (WPARAM)phwnd, -1LL);
      }
    }
  }
  return (unsigned int)v7;
}
