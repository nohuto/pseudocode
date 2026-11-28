/*
 * XREFs of sub_18055FFC0 @ 0x18055FFC0
 * Callers:
 *     sub_180553E18 @ 0x180553E18 (sub_180553E18.c)
 *     sub_180560154 @ 0x180560154 (sub_180560154.c)
 *     sub_18056DC43 @ 0x18056DC43 (sub_18056DC43.c)
 *     sub_18056DD00 @ 0x18056DD00 (sub_18056DD00.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18045B17C @ 0x18045B17C (sub_18045B17C.c)
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 */

__int64 __fastcall sub_18055FFC0(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  HWND v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx
  LPVOID *v6; // rcx

  *(_QWORD *)a1 = off_1805F4728;
  *(_QWORD *)(a1 + 8) = off_1805F48E8;
  *(_QWORD *)(a1 + 16) = off_1805F4908;
  *(_QWORD *)(a1 + 24) = off_1805F4968;
  *(_QWORD *)(a1 + 160) = off_1805F4688;
  *(_QWORD *)(a1 + 168) = off_1805F46B8;
  *(_QWORD *)(a1 + 176) = off_1805F46E8;
  *(_QWORD *)(a1 + 184) = &off_1805F4708;
  sub_180035558((__int64 *)(a1 + 304));
  sub_180034C40((__int64 *)(a1 + 320));
  sub_180034C40((__int64 *)(a1 + 224));
  v2 = *(volatile signed __int32 **)(a1 + 328);
  *(_QWORD *)(a1 + 328) = 0LL;
  if ( v2 )
    sub_18045B17C(v2);
  v3 = *(HWND *)(a1 + 240);
  if ( v3 )
  {
    DestroyWindow(v3);
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 216);
  if ( v4 )
  {
    IUnknown_SetOwner(v4, 0LL);
    sub_180034C40((__int64 *)(a1 + 216));
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 208));
  sub_1805552FC((void **)(a1 + 280));
  v5 = *(HWND *)(a1 + 360);
  if ( v5 )
    DestroyWindow(v5);
  sub_1805552FC((void **)(a1 + 272));
  *(_QWORD *)(a1 + 184) = &off_1805B55E0;
  v6 = *(LPVOID **)(a1 + 192);
  if ( v6 )
  {
    sub_1800C5110(v6);
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  return sub_180588CE8(a1 + 16);
}
