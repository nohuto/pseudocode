/*
 * XREFs of sub_18001ECA4 @ 0x18001ECA4
 * Callers:
 *     sub_18001EBBC @ 0x18001EBBC (sub_18001EBBC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001ECA4(__int64 a1)
{
  DirectUI::HWNDHost::HWNDHost((DirectUI::HWNDHost *)a1);
  *(_QWORD *)a1 = &off_1805B3048;
  *(_DWORD *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  return a1;
}
