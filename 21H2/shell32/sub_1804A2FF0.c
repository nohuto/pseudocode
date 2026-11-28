/*
 * XREFs of sub_1804A2FF0 @ 0x1804A2FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 */

__int64 __fastcall sub_1804A2FF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v7; // esi
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-20h] BYREF

  *a5 = 0LL;
  v7 = a3;
  v8 = sub_18001DC5C(a2, 0LL, a3, (__int64)&riid, &v11);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 16) + 48LL))(
           *(_QWORD *)(a1 + 16),
           v11,
           v7,
           &stru_180629AD0,
           &v10);
    if ( v8 < 0 )
    {
LABEL_11:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      return (unsigned int)v8;
    }
    if ( (unsigned int)sub_180228448(v11) )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v10)(v10, &unk_180636380, &v12);
      if ( v8 < 0 )
      {
LABEL_10:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        goto LABEL_11;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v13);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v13 | 0x10u);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v10)(v10, a4, a5);
    goto LABEL_10;
  }
  return (unsigned int)v8;
}
