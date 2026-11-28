/*
 * XREFs of sub_180075398 @ 0x180075398
 * Callers:
 *     sub_18000C498 @ 0x18000C498 (sub_18000C498.c)
 *     sub_18009C4C0 @ 0x18009C4C0 (sub_18009C4C0.c)
 *     sub_180389C50 @ 0x180389C50 (sub_180389C50.c)
 *     sub_1804212A0 @ 0x1804212A0 (sub_1804212A0.c)
 *     sub_180542A44 @ 0x180542A44 (sub_180542A44.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180075398(unsigned int a1, void *a2, _QWORD *a3)
{
  __int64 (__fastcall *v4)(void *, _QWORD, const IID *, __int64 *); // rax
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-50h] BYREF
  _BYTE pv[32]; // [rsp+50h] [rbp-48h] BYREF

  *a3 = 0LL;
  v4 = (__int64 (__fastcall *)(void *, _QWORD, const IID *, __int64 *))qword_180700CC0;
  if ( qword_180700CC0 == -1 )
  {
    sub_180076DF8(&qword_180700CC0, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(void *, _QWORD, const IID *, __int64 *))qword_180700CC0;
  }
  if ( v4 )
    v7 = v4(&unk_180625D40, 0LL, &stru_18061DF68, &v9);
  else
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    if ( GetObjectW(a2, 32, pv) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v9 + 328LL))(
             v9,
             a1,
             a1,
             196640LL,
             1,
             1);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, unsigned int *))(*(_QWORD *)v9 + 24LL))(
               v9,
               a2,
               0LL,
               &v10);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v9 + 80LL))(v9, v10, 0LL, a3);
      }
    }
    else
    {
      v7 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
