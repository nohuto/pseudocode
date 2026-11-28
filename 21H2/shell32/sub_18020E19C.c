/*
 * XREFs of sub_18020E19C @ 0x18020E19C
 * Callers:
 *     sub_18020A690 @ 0x18020A690 (sub_18020A690.c)
 *     sub_1802BB430 @ 0x1802BB430 (sub_1802BB430.c)
 *     sub_1803C2060 @ 0x1803C2060 (sub_1803C2060.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180208478 @ 0x180208478 (sub_180208478.c)
 */

__int64 __fastcall sub_18020E19C(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, void **),
        _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  void *v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  if ( a1 )
  {
    v7 = (**a1)(a1, &unk_180631DF8, &v12);
    if ( v7 >= 0 )
    {
      if ( a3 )
        v9 = (**a3)(a3, &stru_1806349C8, &v11);
      else
        v9 = sub_180208478(v8, &v11);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, a2, v11, &v13);
        if ( v7 >= 0 && a4 )
          *a4 = v13;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v7;
}
