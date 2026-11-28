/*
 * XREFs of sub_1802A385C @ 0x1802A385C
 * Callers:
 *     sub_1802A2380 @ 0x1802A2380 (sub_1802A2380.c)
 * Callees:
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A09B8 @ 0x1802A09B8 (sub_1802A09B8.c)
 *     sub_1802A0FCC @ 0x1802A0FCC (sub_1802A0FCC.c)
 */

__int64 __fastcall sub_1802A385C(int a1, int a2, unsigned int a3, int a4, int a5, int a6, _WORD *a7)
{
  unsigned int v8; // ebx
  HWND v12; // rax
  HWND v13; // rsi
  unsigned int *v14; // rax
  unsigned int *v15; // rdi
  DWORD dwProcessId; // [rsp+48h] [rbp-60h] BYREF

  v8 = 0;
  v12 = (HWND)sub_18009A584(2);
  v13 = v12;
  if ( v12 )
  {
    GetWindowThreadProcessId(v12, &dwProcessId);
    v14 = sub_1802A0FCC(a1, a2, dwProcessId, a3, a4, a5, a6, a7);
    v15 = v14;
    if ( v14 )
    {
      LOBYTE(v8) = SendMessageW(v13, 0x401u, *(_QWORD *)v14, v14[2]) != 0;
      sub_1802A09B8(v15);
    }
  }
  return v8;
}
