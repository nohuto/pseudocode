/*
 * XREFs of sub_1803D5564 @ 0x1803D5564
 * Callers:
 *     sub_1803D5C7C @ 0x1803D5C7C (sub_1803D5C7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D5350 @ 0x1803D5350 (sub_1803D5350.c)
 *     sub_1803D57DC @ 0x1803D57DC (sub_1803D57DC.c)
 *     sub_1803D5884 @ 0x1803D5884 (sub_1803D5884.c)
 *     sub_1803D5EC8 @ 0x1803D5EC8 (sub_1803D5EC8.c)
 */

__int64 __fastcall sub_1803D5564(__int64 a1, const ITEMIDLIST *a2, _WORD *a3, int a4, _QWORD *a5)
{
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int16 v16; // [rsp+28h] [rbp-30h] BYREF
  int v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-18h] BYREF

  pv = 0LL;
  *a5 = 0LL;
  v10 = sub_1803D57DC(a1, a2, &pv);
  if ( v10 >= 0 )
  {
    v10 = sub_1803D5884(v9, pv, v11, &v18);
    if ( v10 >= 0 )
    {
      v16 = 3;
      v17 = a4;
      v10 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v18 + 48LL))(v18, &unk_180626088, &v16);
      if ( v10 >= 0 )
      {
        if ( *a3 )
          v10 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _WORD *))(*(_QWORD *)v18 + 48LL))(
                  v18,
                  &rpkey,
                  a3);
        else
          sub_1803D5350(v12, a2, v18);
        if ( v10 >= 0 )
          v10 = sub_1803D5EC8(v13, v18, a5, *(_QWORD *)(a1 + 88));
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v10;
}
