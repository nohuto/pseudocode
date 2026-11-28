/*
 * XREFs of sub_18045B62C @ 0x18045B62C
 * Callers:
 *     sub_18045C3B8 @ 0x18045C3B8 (sub_18045C3B8.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 */

__int64 __fastcall sub_18045B62C(__int64 a1, HWND hWndParent)
{
  unsigned __int64 v3; // rdx
  int v5; // ebx

  *(_DWORD *)(a1 + 36) = 0;
  v3 = *(unsigned int *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( is_mul_ok(v3, 0x1CuLL) )
  {
    v5 = sub_1800484CC(a1, 64, 28 * v3, (_QWORD *)(a1 + 24));
    if ( v5 >= 0 )
      sub_1800E7798(hInstance, (LPCWSTR)0x448, hWndParent, (DLGPROC)sub_18045C320, a1);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v5;
}
