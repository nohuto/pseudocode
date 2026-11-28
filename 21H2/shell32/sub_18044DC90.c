/*
 * XREFs of sub_18044DC90 @ 0x18044DC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D85EC @ 0x1801D85EC (sub_1801D85EC.c)
 *     sub_18045378C @ 0x18045378C (sub_18045378C.c)
 */

__int64 __fastcall sub_18044DC90(__int64 a1)
{
  int v2; // eax
  HWND v3; // rdi
  int v4; // esi
  int i; // ebx
  int v6; // r8d

  v2 = sub_18045378C(a1 - 72);
  v3 = *(HWND *)(a1 + 800);
  v4 = v2;
  for ( i = SendMessageW(v3, 0x1004u, 0LL, 0LL); --i >= 0; sub_1801D85EC(v3, i, v6) )
  {
    v6 = 0;
    if ( i == v4 )
      v6 = 8;
  }
  return 0LL;
}
