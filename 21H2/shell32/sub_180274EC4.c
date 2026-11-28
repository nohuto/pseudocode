/*
 * XREFs of sub_180274EC4 @ 0x180274EC4
 * Callers:
 *     sub_180273350 @ 0x180273350 (sub_180273350.c)
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180272F78 @ 0x180272F78 (sub_180272F78.c)
 *     sub_180273258 @ 0x180273258 (sub_180273258.c)
 *     sub_180276170 @ 0x180276170 (sub_180276170.c)
 *     sub_18027620C @ 0x18027620C (sub_18027620C.c)
 */

__int64 __fastcall sub_180274EC4(LPVOID a1)
{
  __int64 v1; // rax
  unsigned int v2; // esi
  bool v4; // zf
  HCURSOR CursorW; // rax
  HWND v6; // rax
  __int16 v7; // ax
  int v8; // ebx
  __int16 v9; // ax
  int v11; // [rsp+68h] [rbp-29h] BYREF
  int *v12; // [rsp+70h] [rbp-21h]
  int v13; // [rsp+78h] [rbp-19h]
  WNDCLASSEXW v14; // [rsp+88h] [rbp-9h] BYREF
  int v15; // [rsp+D8h] [rbp+47h] BYREF

  v1 = *((_QWORD *)a1 + 6);
  v2 = 0;
  v4 = v1 == 0;
  if ( !v1 )
  {
    memset(&v14, 0, sizeof(v14));
    v14.hInstance = hInstance;
    v14.cbSize = 80;
    v14.lpfnWndProc = (WNDPROC)sub_1802774C0;
    v14.cbWndExtra = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v14.hbrBackground = (HBRUSH)16;
    v14.hCursor = CursorW;
    v14.lpszClassName = L"SysDragImage";
    RegisterClassExW(&v14);
    v6 = sub_180076EC0(
           0x800A8u,
           L"SysDragImage",
           L"Drag",
           0x80880000,
           0,
           0,
           50,
           50,
           *((HWND *)a1 + 7),
           0LL,
           hInstance,
           a1);
    *((_QWORD *)a1 + 6) = v6;
    v4 = v6 == 0LL;
    if ( v6 )
    {
      v15 = 1;
      v12 = &v15;
      v11 = 13;
      v13 = 4;
      SetWindowCompositionAttribute(v6, &v11);
      if ( *((_QWORD *)a1 + 20) )
      {
        v7 = sub_180276170();
        sub_180273258(*((__int64 **)a1 + 20), v7, 1);
        v8 = *((_DWORD *)a1 + 12);
        v9 = sub_18027620C();
        sub_180273258(*((__int64 **)a1 + 20), v9, v8);
      }
      sub_180272F78(*((_QWORD *)a1 + 6), 1u);
      v4 = *((_QWORD *)a1 + 6) == 0LL;
    }
  }
  LOBYTE(v2) = !v4;
  return v2;
}
