/*
 * XREFs of sub_1803113F0 @ 0x1803113F0
 * Callers:
 *     sub_180158080 @ 0x180158080 (sub_180158080.c)
 * Callees:
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803113F0(__int64 a1, __int64 a2, HDC a3, __int64 a4, int *a5)
{
  unsigned int v7; // r12d
  HDC DC; // rbx
  __int64 v9; // r15
  HGDIOBJ v10; // r13
  void *v11; // rax
  unsigned int v12; // edi
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  WCHAR *v18; // rcx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v23; // [rsp+30h] [rbp-30h]
  LPCWSTR lpchText; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-18h] BYREF

  v7 = 1;
  *a5 = 0;
  a5[1] = 0;
  if ( a3 )
    DC = a3;
  else
    DC = GetDC(0LL);
  if ( DC )
  {
    v25 = 0;
    v9 = a1 - 64;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 256LL))(v9, &v25) >= 0 )
    {
      v10 = 0LL;
      if ( DC != a3 )
      {
        v11 = (void *)sub_180012FF4(v9);
        v10 = SelectObject(DC, v11);
      }
      v12 = 0;
      do
      {
        if ( v12 >= v25 )
          break;
        v13 = *(_QWORD *)v9;
        lpchText = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(v13 + 248))(v9, v12, &lpchText);
        v23 = v14;
        if ( v14 >= 0 )
        {
          rc = 0LL;
          DrawTextW(DC, lpchText, -1, &rc, 0xE20u);
          v15 = *a5;
          if ( *a5 <= rc.right - rc.left )
            v15 = rc.right - rc.left;
          v16 = rc.bottom - rc.top;
          *a5 = v15;
          v17 = a5[1];
          if ( v17 <= v16 )
            v17 = v16;
          v18 = (WCHAR *)lpchText;
          a5[1] = v17;
          CoTaskMemFree(v18);
          v14 = v23;
        }
        ++v12;
      }
      while ( v14 >= 0 );
      if ( DC != a3 )
        SelectObject(DC, v10);
    }
    v19 = 2 * GetSystemMetrics(7);
    v20 = GetSystemMetrics(45) + v19;
    *a5 += v20 + GetSystemMetrics(2);
    v21 = 2 * GetSystemMetrics(8);
    a5[1] += v21 + GetSystemMetrics(46);
    return 0;
  }
  return v7;
}
