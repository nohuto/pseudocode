/*
 * XREFs of sub_180528334 @ 0x180528334
 * Callers:
 *     sub_180525E20 @ 0x180525E20 (sub_180525E20.c)
 *     sub_1805283E0 @ 0x1805283E0 (sub_1805283E0.c)
 * Callees:
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180526FE8 @ 0x180526FE8 (sub_180526FE8.c)
 *     sub_180543BEC @ 0x180543BEC (sub_180543BEC.c)
 */

__int64 __fastcall sub_180528334(HWND hWnd, __int64 a2)
{
  unsigned int v3; // edi
  LONG_PTR WindowLongPtrW; // rax
  __int64 v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // rcx

  v3 = -2147418113;
  if ( a2 == 1 )
  {
    v3 = 0;
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v5 = WindowLongPtrW;
    if ( (qword_180705B40 & 1) != 0 )
    {
      v6 = sub_180543BEC(*(_QWORD *)(WindowLongPtrW + 248));
      sub_180224E74(v7, &stru_18064B5B0, v6);
    }
    KillTimer(hWnd, 1uLL);
    if ( !*(_DWORD *)(v5 + 324) )
    {
      *(_DWORD *)(v5 + 324) = 1;
      v3 = sub_180526FE8(v5);
    }
    *(_DWORD *)(v5 + 320) = 1;
  }
  return v3;
}
