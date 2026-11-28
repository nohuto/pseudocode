/*
 * XREFs of sub_18007F150 @ 0x18007F150
 * Callers:
 *     sub_18007F0A0 @ 0x18007F0A0 (sub_18007F0A0.c)
 *     sub_1800DB754 @ 0x1800DB754 (sub_1800DB754.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

BOOL __fastcall sub_18007F150(__int64 a1)
{
  int i; // edi
  _DWORD *v3; // rcx
  int v4; // eax
  BOOL result; // eax
  __int64 v6; // rax

  for ( i = 0; ; ++i )
  {
    v3 = *(_DWORD **)(a1 + 120);
    v4 = v3 ? *v3 : 0;
    if ( i >= v4 )
      break;
    v6 = sub_180040E20((__int64)v3, i);
    *(_DWORD *)(v6 + 20) = *(_DWORD *)(v6 + 24);
  }
  result = KillTimer(*(HWND *)(a1 + 72), 2uLL);
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  return result;
}
