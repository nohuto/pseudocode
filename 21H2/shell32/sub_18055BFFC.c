/*
 * XREFs of sub_18055BFFC @ 0x18055BFFC
 * Callers:
 *     sub_18055C330 @ 0x18055C330 (sub_18055C330.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18004EA24 @ 0x18004EA24 (sub_18004EA24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055BFD8 @ 0x18055BFD8 (sub_18055BFD8.c)
 *     sub_18055C370 @ 0x18055C370 (sub_18055C370.c)
 *     sub_18055C570 @ 0x18055C570 (sub_18055C570.c)
 *     sub_18055C73C @ 0x18055C73C (sub_18055C73C.c)
 */

__int64 __fastcall sub_18055BFFC(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  LPVOID v6; // rax
  void *v7; // rdi

  *(_QWORD *)a1 = &off_1805B4710;
  *(_QWORD *)(a1 + 16) = off_1805B46B0;
  *(_QWORD *)(a1 + 24) = off_1805B4678;
  *(_QWORD *)(a1 + 32) = off_1805B4638;
  *(_QWORD *)(a1 + 40) = off_1805B4610;
  *(_QWORD *)(a1 + 48) = off_1805B45F0;
  *(_QWORD *)(a1 + 56) = off_1805B45D0;
  *(_QWORD *)(a1 + 96) = off_1805B4578;
  *(_QWORD *)(a1 + 104) = off_1805B4550;
  *(_QWORD *)(a1 + 112) = off_1805B44C0;
  *(_QWORD *)(a1 + 120) = off_1805B4498;
  *(_QWORD *)(a1 + 128) = off_1805B4440;
  *(_QWORD *)(a1 + 136) = off_1805B4420;
  v2 = sub_18004E270();
  if ( v2[67] == a1 )
    v2[67] = 0LL;
  sub_18004EA24(a1, 0x2Bu, 0LL, 0LL);
  sub_180035558((__int64 *)(a1 + 288));
  sub_18055C570(a1 + 16, 0LL);
  v3 = *(_QWORD *)(a1 + 200);
  if ( v3 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 256LL))(v3, 1LL);
  v4 = *(_QWORD *)(a1 + 208);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 256LL))(v4, 1LL);
  sub_180048740((volatile __int64 *)(a1 + 192), 0LL);
  sub_180035558((__int64 *)(a1 + 320));
  sub_18055BFD8((void **)(a1 + 280));
  if ( (*(_BYTE *)(a1 + 336) & 1) != 0 )
  {
    v5 = *(void **)(a1 + 272);
    if ( v5 )
    {
      sub_18055C370(v5);
      *(_QWORD *)(a1 + 272) = 0LL;
    }
  }
  v6 = sub_18004E270();
  v7 = v6;
  if ( (int)--*((_DWORD *)v6 + 142) <= 0 && (*((_BYTE *)v6 + 520) & 0x40) != 0 )
  {
    sub_18055C73C(v6);
    sub_18011498C(v7);
  }
  return sub_18056545C(a1);
}
