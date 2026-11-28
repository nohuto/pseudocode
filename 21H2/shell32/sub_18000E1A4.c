/*
 * XREFs of sub_18000E1A4 @ 0x18000E1A4
 * Callers:
 *     sub_1802A8EF0 @ 0x1802A8EF0 (sub_1802A8EF0.c)
 *     SHAssocEnumHandlersForProtocolByApplication @ 0x1802A95C0 (SHAssocEnumHandlersForProtocolByApplication.c)
 * Callees:
 *     sub_18000E2E8 @ 0x18000E2E8 (sub_18000E2E8.c)
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_18006A130 @ 0x18006A130 (sub_18006A130.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     sub_1800A0610 @ 0x1800A0610 (sub_1800A0610.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18000E1A4(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rbx
  _OWORD v13[2]; // [rsp+20h] [rbp-68h] BYREF
  char v14; // [rsp+40h] [rbp-48h]

  *a4 = 0LL;
  memset(v13, 0, sizeof(v13));
  v14 = 0;
  v8 = sub_1800A0610(v13, a1);
  v9 = -2147023741;
  if ( v8 >= 0 )
  {
    v10 = sub_180114470(48LL, &unk_180704D38);
    v11 = v10;
    if ( v10 )
    {
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_QWORD *)(v10 + 32) = 0LL;
      *(_QWORD *)(v10 + 40) = 0LL;
      *(_DWORD *)(v10 + 8) = 1;
      *(_DWORD *)(v10 + 12) = 0;
      *(_QWORD *)v10 = off_1805AE9C8;
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_QWORD *)(v10 + 32) = 0LL;
      *(_QWORD *)(v10 + 40) = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      v8 = -2147024882;
      goto LABEL_9;
    }
    sub_18006A130(v13, a1);
    if ( (unsigned int)sub_18000E2E8(a2, a1, v13, v11) )
      v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a3, a4);
    else
      v8 = -2147023741;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v8 != -2147024894 )
LABEL_9:
    v9 = v8;
  sub_1800871F8(v13);
  sub_18003D200(v13);
  return v9;
}
