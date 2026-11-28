/*
 * XREFs of sub_18004D640 @ 0x18004D640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E45C @ 0x18004E45C (sub_18004E45C.c)
 *     sub_18004EB20 @ 0x18004EB20 (sub_18004EB20.c)
 *     sub_18004F618 @ 0x18004F618 (sub_18004F618.c)
 *     sub_18004F66C @ 0x18004F66C (sub_18004F66C.c)
 *     sub_18004F6A0 @ 0x18004F6A0 (sub_18004F6A0.c)
 */

int __fastcall sub_18004D640(__int64 a1, int a2, int a3)
{
  int v6; // eax

  sub_18004F6A0();
  v6 = *(_DWORD *)(a1 + 120) ^ (*(_DWORD *)(a1 + 120) ^ (a2 << 12)) & 0x1000;
  *(_DWORD *)(a1 + 120) = v6;
  if ( !a2 )
    return KillTimer(*(HWND *)(a1 + 16), 0x8008uLL);
  *(_DWORD *)(a1 + 120) = v6 & 0xFFFFDFBF;
  sub_18004E45C(a1);
  sub_18004F66C(*(_QWORD *)(a1 + 40), 0LL);
  SendMessageW(*(HWND *)(a1 + 16), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  IUnknown_QueryServiceExec(
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL),
    &SID_SMenuPopup,
    &qword_18061A688,
    3LL,
    (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) >> 21) & 1,
    0LL,
    0LL);
  if ( a3 )
    sub_18004EB20(a1, 0LL);
  return sub_18004F618(a1 + 128);
}
