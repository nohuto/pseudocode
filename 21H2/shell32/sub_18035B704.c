/*
 * XREFs of sub_18035B704 @ 0x18035B704
 * Callers:
 *     sub_18035A058 @ 0x18035A058 (sub_18035A058.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF288 @ 0x1801EF288 (sub_1801EF288.c)
 *     sub_18020F56C @ 0x18020F56C (sub_18020F56C.c)
 *     sub_1802832BC @ 0x1802832BC (sub_1802832BC.c)
 *     sub_180359BD4 @ 0x180359BD4 (sub_180359BD4.c)
 *     sub_18035B594 @ 0x18035B594 (sub_18035B594.c)
 *     sub_18035B5F0 @ 0x18035B5F0 (sub_18035B5F0.c)
 *     sub_18035B66C @ 0x18035B66C (sub_18035B66C.c)
 *     sub_18035BA00 @ 0x18035BA00 (sub_18035BA00.c)
 *     sub_18035C2E4 @ 0x18035C2E4 (sub_18035C2E4.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

__int64 __fastcall sub_18035B704(__int64 a1, HWND a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // esi
  int v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-89h] BYREF
  _DWORD v13[40]; // [rsp+40h] [rbp-79h] BYREF

  v4 = *(_DWORD *)(a4 + 16);
  v5 = 0;
  switch ( v4 )
  {
    case -202:
      if ( *(_DWORD *)(a1 + 96) && (int)sub_18035C2E4() < 0 )
      {
        v5 = 1;
        SetWindowLongPtrW(*(HWND *)(a1 + 80), 0, 1LL);
      }
      break;
    case -155:
      sub_180359BD4(a1);
      return (unsigned int)sub_18035B5F0(a1, a4);
    case -100:
      v10 = sub_18035B594(a1, (int *)a4);
      SetWindowLongPtrW(a2, 0, v10);
      return 1;
    case -4:
    case -2:
      switch ( *(_QWORD *)(a4 + 8) )
      {
        case 0x10FLL:
          sub_180359BD4(a1);
          sub_18035B66C(a1, a4);
          break;
        case 0x110LL:
          if ( (int)sub_1802832BC(0LL, *(_QWORD *)(a1 + 64), 0, &v12) < 0
            || (v9 = SHInvokeCommandOnContextMenu(*(_QWORD *)(a1 + 80), 0LL, v12, 0LL, "removeproperties"),
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12),
                v9 < 0) )
          {
            memset(v13, 0, sizeof(v13));
            *(_QWORD *)&v13[1] = *(_QWORD *)(a1 + 80);
            *(_QWORD *)&v13[3] = hInstance;
            v13[0] = 160;
            v13[6] = 32;
            *(_QWORD *)&v13[7] = 16534LL;
            *(_QWORD *)&v13[11] = 16535LL;
            *(_QWORD *)&v13[13] = 16536LL;
            *(_QWORD *)&v13[9] = 65533LL;
            sub_18057E01C(v13, 0LL, 0LL, 0LL);
          }
          sub_18035BA00(a1);
          break;
        case 0x113LL:
          sub_1801EF288((__int64)L"STORAGE_REMOVE_METADATA_WHAT_PERSONAL");
          sub_18020F56C(L"mshelp://windows/?id=0acda837-dacc-4a88-bb01-43dc816ad382");
          break;
      }
      break;
  }
  return v5;
}
