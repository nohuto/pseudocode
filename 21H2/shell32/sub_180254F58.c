/*
 * XREFs of sub_180254F58 @ 0x180254F58
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800181F8 @ 0x1800181F8 (sub_1800181F8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020A848 @ 0x18020A848 (sub_18020A848.c)
 *     sub_18020AC44 @ 0x18020AC44 (sub_18020AC44.c)
 *     sub_180240500 @ 0x180240500 (sub_180240500.c)
 *     sub_180253DB0 @ 0x180253DB0 (sub_180253DB0.c)
 *     sub_180254720 @ 0x180254720 (sub_180254720.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180254F58(IUnknown **a1, __int64 a2, int a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v7; // r15
  char v8; // di
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // edx
  int v13; // ebx
  __int64 v14; // r8
  unsigned int v15; // r14d
  int v16; // ebp
  __int64 v17; // r9
  LPDATAOBJECT ppDataObj; // [rsp+48h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  v8 = 1;
  v9 = sub_1800181F8((__int64)a1);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800D1940((int)retaddr, 1975, (int)"shell\\shell32\\defcm.cpp", v9);
    goto LABEL_14;
  }
  ppDataObj = 0LL;
  sub_18001757C((__int64 *)&ppDataObj);
  v11 = sub_180254720(&ppDataObj);
  v10 = v11;
  if ( v11 >= 0 )
  {
    v13 = sub_180004228((__int64)ppDataObj, (unsigned __int16)word_18070072C, 5u);
    sub_18020AC44(a1[1], (a3 != 0) + 12320, v14, (__int64)ppDataObj);
    v15 = a3 != 0 ? 32781 : 1;
    v16 = v13 & (a3 != 0 ? 4 : -5);
    v11 = sub_180253DB0((__int64)ppDataObj, a1[14]);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v11 = sub_18020A848(a2, a1[14], (__int64)ppDataObj, 0LL);
      v10 = v11;
      if ( v11 >= 0 )
      {
        v11 = sub_180240500(a1[14], (__int64 *)ppDataObj, v15, v17, v16, a1[31], 1);
        v10 = v11;
        if ( v11 >= 0 )
        {
          SetCursor(v7);
          v8 = 0;
          v10 = 0;
          goto LABEL_13;
        }
        v12 = 2000;
      }
      else
      {
        v12 = 1998;
      }
    }
    else
    {
      v12 = 1994;
    }
  }
  else
  {
    v12 = 1977;
  }
  sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\defcm.cpp", v11);
LABEL_13:
  sub_18001757C((__int64 *)&ppDataObj);
LABEL_14:
  if ( v8 )
    MessageBeep(0);
  return v10;
}
