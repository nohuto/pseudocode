/*
 * XREFs of SHELL32_898 @ 0x180250CA0
 * Callers:
 *     SHELL32_172 @ 0x180250C70 (SHELL32_172.c)
 *     sub_180255160 @ 0x180255160 (sub_180255160.c)
 *     sub_1803E62F0 @ 0x1803E62F0 (sub_1803E62F0.c)
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 *     sub_18051561C @ 0x18051561C (sub_18051561C.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180234C40 @ 0x180234C40 (sub_180234C40.c)
 *     sub_18024FCD8 @ 0x18024FCD8 (sub_18024FCD8.c)
 */

__int64 __fastcall SHELL32_898(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        int a7)
{
  HCURSOR CursorW; // rax
  HCURSOR v11; // r12
  int v12; // edi
  __int64 v13; // rcx
  unsigned int *v14; // rsi
  int v15; // ebp
  __int64 v16; // rbx
  __int64 v17; // r9
  LPITEMIDLIST v18; // r15
  _QWORD *v19; // rax
  unsigned int *v21; // [rsp+30h] [rbp-278h] BYREF
  STGMEDIUM v22; // [rsp+38h] [rbp-270h] BYREF
  WCHAR v23[264]; // [rsp+50h] [rbp-258h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v11 = SetCursor(CursorW);
  v12 = sub_180006F34(a4, (__int64)&v22, (__int64)&v21);
  if ( v12 >= 0 )
  {
    if ( !a3 )
      a3 = &pszStart;
    v12 = sub_180092E30(v23, 260LL, (__int64)a3);
    if ( v12 >= 0 )
    {
      v14 = v21;
      if ( !a6 || *v21 == a7 )
      {
        v13 = a5;
        v15 = a5 | 4;
        if ( (a5 & 2) != 0 )
          v15 = a5;
        v16 = 0LL;
        if ( *v21 )
        {
          do
          {
            v18 = sub_180234C40(v14, v16);
            if ( v18 )
            {
              v19 = a6 ? (_QWORD *)(a6 + 8 * v16) : 0LL;
              v12 = sub_18024FCD8(a1, &v18->mkid.cb, v23, v17, v15, v19);
              CoTaskMemFree(v18);
              if ( v12 < 0 )
                break;
            }
            v16 = (unsigned int)(v16 + 1);
          }
          while ( (unsigned int)v16 < *v14 );
        }
      }
      else
      {
        v12 = -2147024809;
      }
    }
    sub_180006ED0(v13, &v22);
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  SetCursor(v11);
  return (unsigned int)v12;
}
