/*
 * XREFs of sub_180470680 @ 0x180470680
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180470780 @ 0x180470780 (sub_180470780.c)
 *     sub_180471C24 @ 0x180471C24 (sub_180471C24.c)
 */

__int64 __fastcall sub_180470680(
        char *a1,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, char *),
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // rsi
  int v8; // edi
  HWND v10; // [rsp+20h] [rbp-28h] BYREF

  v6 = a1 + 1896;
  v8 = (**a4)(a4, &stru_18061E378, a1 + 1896);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)*v6 + 24LL))(*v6, &v10);
    if ( v8 >= 0 )
    {
      v8 = sub_180471C24(a1, v10);
      if ( v8 < 0 )
      {
        sub_180470780(a1);
      }
      else
      {
        if ( *v6 && !*((_DWORD *)a1 + 23) )
          SHCORE_140(*v6, &CLSID_IFolderView, (unsigned __int64)(a1 + 32) & -(__int64)(a1 != 0LL), a1 + 92);
        *a6 = *((_QWORD *)a1 + 228);
      }
    }
  }
  return (unsigned int)v8;
}
