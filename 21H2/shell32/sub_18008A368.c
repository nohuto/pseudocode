/*
 * XREFs of sub_18008A368 @ 0x18008A368
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_1802A31D0 @ 0x1802A31D0 (sub_1802A31D0.c)
 * Callees:
 *     sub_1800405E0 @ 0x1800405E0 (sub_1800405E0.c)
 *     sub_18008A3E8 @ 0x18008A3E8 (sub_18008A3E8.c)
 *     sub_18008A488 @ 0x18008A488 (sub_18008A488.c)
 */

void __fastcall sub_18008A368(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx

  KillTimer(*(HWND *)(a1 + 24), 2uLL);
  *(_DWORD *)(a1 + 96) = 0;
  sub_18008A488(v2, a1 + 80);
  v4 = sub_18008A3E8(v3, a1 + 72);
  v5 = *(_QWORD *)(a1 + 40);
  v6 = v4;
  if ( v5 )
    sub_1800405E0(v5);
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 )
    sub_1800405E0(v7);
  v8 = *(_QWORD *)(a1 + 48);
  if ( v8 )
    sub_1800405E0(v8);
  if ( !v6 )
    PostQuitMessage(0);
}
