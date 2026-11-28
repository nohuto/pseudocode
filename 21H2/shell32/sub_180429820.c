/*
 * XREFs of sub_180429820 @ 0x180429820
 * Callers:
 *     sub_18042A460 @ 0x18042A460 (sub_18042A460.c)
 * Callees:
 *     sub_1804292B8 @ 0x1804292B8 (sub_1804292B8.c)
 */

LRESULT __fastcall sub_180429820(__int64 a1, int a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  HWND v8; // rcx
  HWND v9; // rdx
  HWND Ancestor; // rax
  HWND v11; // rdx

  v4 = qword_1807071C8;
  if ( !a2 )
  {
    v8 = *(HWND *)(qword_1807071C8 + 112);
    v9 = *(HWND *)(a4 + 8);
    if ( v8 != v9 && !IsChild(v8, v9) )
    {
      Ancestor = *(HWND *)(v4 + 288);
      if ( !Ancestor )
      {
        Ancestor = GetAncestor(*(HWND *)(v4 + 120), 2u);
        *(_QWORD *)(v4 + 288) = Ancestor;
      }
      v11 = *(HWND *)(a4 + 8);
      if ( (Ancestor == v11 || IsChild(Ancestor, v11))
        && a3 <= 0x20B
        && ((_DWORD)a3 == 161
         || (_DWORD)a3 == 164
         || (_DWORD)a3 == 167
         || (_DWORD)a3 == 171
         || (_DWORD)a3 == 513
         || (_DWORD)a3 == 516
         || (_DWORD)a3 == 519
         || (_DWORD)a3 == 523) )
      {
        sub_1804292B8(v4, *(HWND *)(v4 + 312), 0);
      }
    }
  }
  return CallNextHookEx(qword_1807071D0, a2, a3, a4);
}
