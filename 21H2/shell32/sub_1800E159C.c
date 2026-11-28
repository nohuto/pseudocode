/*
 * XREFs of sub_1800E159C @ 0x1800E159C
 * Callers:
 *     sub_1800E55A0 @ 0x1800E55A0 (sub_1800E55A0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005FF64 @ 0x18005FF64 (sub_18005FF64.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_1800E0C54 @ 0x1800E0C54 (sub_1800E0C54.c)
 *     sub_1800E3AA8 @ 0x1800E3AA8 (sub_1800E3AA8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall sub_1800E159C(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v11; // rcx

  *(_QWORD *)a1 = &off_1805ADDB0;
  *(_QWORD *)(a1 + 8) = off_1805ADD88;
  *(_QWORD *)(a1 + 16) = off_1805ADD60;
  *(_QWORD *)(a1 + 24) = off_1805ADD28;
  *(_QWORD *)(a1 + 32) = off_1805ADD08;
  *(_QWORD *)(a1 + 40) = off_1805ADC20;
  *(_QWORD *)(a1 + 56) = off_1805ADBF8;
  v2 = *(_QWORD *)(a1 + 1128);
  if ( v2 )
    sub_180074B58(v2, (__int64)sub_1800E2500, 0LL);
  sub_180034C40((__int64 *)(a1 + 1176));
  sub_180034C40((__int64 *)(a1 + 1184));
  sub_180034C40((__int64 *)(a1 + 1328));
  sub_1800E3AA8(a1 + 1152, 0LL);
  *(_DWORD *)(a1 + 1160) = 0;
  sub_1800E3AA8(a1 + 1232, 0LL);
  LocalFree(*(HLOCAL *)(a1 + 1336));
  v3 = *(void **)(a1 + 1216);
  if ( v3 )
  {
    sub_180054C10(v3);
    *(_QWORD *)(a1 + 1216) = 0LL;
  }
  v4 = *(void **)(a1 + 1208);
  if ( v4 )
  {
    sub_180054C10(v4);
    *(_QWORD *)(a1 + 1208) = 0LL;
  }
  v5 = *(void **)(a1 + 1224);
  if ( v5 )
  {
    sub_180054C10(v5);
    *(_QWORD *)(a1 + 1224) = 0LL;
  }
  v6 = *(void **)(a1 + 1200);
  if ( v6 )
    sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1801052A0, 0LL);
  v7 = *(_QWORD *)(a1 + 72);
  if ( v7 )
  {
    *(_DWORD *)(v7 + 24) = 1;
    v11 = *(void **)(v7 + 32);
    if ( v11 )
      SetEvent(v11);
    sub_1800E0C54((__int64 *)(a1 + 72));
  }
  sub_180034C18((__int64 *)(a1 + 1192));
  if ( !*(_DWORD *)(a1 + 1372) )
    CoUninitialize();
  sub_180055200(a1 + 1448);
  sub_18005FF64(a1 + 1416, v8);
  SysFreeString(*(BSTR *)(a1 + 1384));
  v9 = *(_QWORD *)(a1 + 1376);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return sub_1800E0B34((_QWORD *)(a1 + 40));
}
