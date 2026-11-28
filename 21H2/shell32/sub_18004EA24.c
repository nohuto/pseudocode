/*
 * XREFs of sub_18004EA24 @ 0x18004EA24
 * Callers:
 *     sub_18004D8D0 @ 0x18004D8D0 (sub_18004D8D0.c)
 *     sub_18004DE00 @ 0x18004DE00 (sub_18004DE00.c)
 *     sub_18004E0B0 @ 0x18004E0B0 (sub_18004E0B0.c)
 *     sub_18004E2E0 @ 0x18004E2E0 (sub_18004E2E0.c)
 *     sub_18004E9BC @ 0x18004E9BC (sub_18004E9BC.c)
 *     sub_18005C880 @ 0x18005C880 (sub_18005C880.c)
 *     sub_18055BFFC @ 0x18055BFFC (sub_18055BFFC.c)
 *     sub_18055D380 @ 0x18055D380 (sub_18055D380.c)
 *     sub_18055F308 @ 0x18055F308 (sub_18055F308.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004EA24(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  _QWORD v12[10]; // [rsp+30h] [rbp-39h] BYREF

  v4 = *(_QWORD *)(a1 + 288);
  if ( !v4 )
    return 1LL;
  memset(v12, 0, sizeof(v12));
  v9 = *(_QWORD *)(a1 + 208);
  v12[5] = a1 + 112;
  HIDWORD(v12[3]) = *(_DWORD *)(a1 + 240);
  LODWORD(v12[4]) = *(_DWORD *)(a1 + 244);
  v12[2] = *(_QWORD *)(a1 + 72);
  v12[1] = *(_QWORD *)(a1 + 248);
  v12[9] = *(_QWORD *)(a1 + 328);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *, const IID *, _QWORD *))(*(_QWORD *)v9 + 208LL))(
      v9,
      &v12[6],
      &stru_18061F0F8,
      &v12[8]);
    v4 = *(_QWORD *)(a1 + 288);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 24LL))(
          v4,
          v12,
          a2,
          a3,
          a4);
  CoTaskMemFree((LPVOID)v12[6]);
  if ( v12[8] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[8] + 16LL))(v12[8]);
  return v10;
}
