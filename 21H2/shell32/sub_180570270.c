/*
 * XREFs of sub_180570270 @ 0x180570270
 * Callers:
 *     sub_180570790 @ 0x180570790 (sub_180570790.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180570090 @ 0x180570090 (sub_180570090.c)
 *     sub_180570194 @ 0x180570194 (sub_180570194.c)
 *     sub_180572C30 @ 0x180572C30 (sub_180572C30.c)
 */

__int64 __fastcall sub_180570270(__int64 a1)
{
  BOOL v2; // edi
  int *v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  v2 = 0;
  v3 = *(int **)(a1 + 280);
  if ( v3 && *v3 == 1 && *(_QWORD *)(a1 + 216) )
    v2 = *(_QWORD *)sub_180049680(v3, 0LL) == 0LL;
  sub_180572C30(a1, v2);
  sub_180570090(v4);
  sub_180570194(a1);
  v5 = *(HWND *)(a1 + 232);
  if ( v5 )
    SendMessageW(v5, 0xC8u, 0LL, 0LL);
  *(_DWORD *)(a1 + 512) &= ~1u;
  return sub_180572E00(a1);
}
