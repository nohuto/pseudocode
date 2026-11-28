/*
 * XREFs of sub_180060B50 @ 0x180060B50
 * Callers:
 *     sub_18001FF50 @ 0x18001FF50 (sub_18001FF50.c)
 *     sub_180060B30 @ 0x180060B30 (sub_180060B30.c)
 *     sub_180212010 @ 0x180212010 (sub_180212010.c)
 * Callees:
 *     sub_180224ED0 @ 0x180224ED0 (sub_180224ED0.c)
 */

__int64 __fastcall sub_180060B50(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  char v5; // di
  char v6; // si
  BOOL v8; // r14d
  char LastError; // al
  int v11; // edx
  int v12; // ecx

  v4 = *(_QWORD *)(a1 + 24);
  v5 = a4;
  v6 = a3;
  if ( v4 )
  {
    v8 = PostMessageW(*(HWND *)(a1 + 24), a2, a3, a4);
    if ( a2 == 1200 && (qword_180705B40 & 1) != 0 )
    {
      LastError = GetLastError();
      sub_180224ED0(v12, v11, v8, v4, 176, v6, v5, LastError);
    }
  }
  return 0LL;
}
