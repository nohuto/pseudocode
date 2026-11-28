/*
 * XREFs of sub_180504344 @ 0x180504344
 * Callers:
 *     sub_1800A8640 @ 0x1800A8640 (sub_1800A8640.c)
 *     sub_180502614 @ 0x180502614 (sub_180502614.c)
 * Callees:
 *     sub_1800B51A8 @ 0x1800B51A8 (sub_1800B51A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050510C @ 0x18050510C (sub_18050510C.c)
 *     sub_1805052D8 @ 0x1805052D8 (sub_1805052D8.c)
 */

int __fastcall sub_180504344(__int64 a1, __int64 a2, _DWORD *a3, HGDIOBJ *a4)
{
  HGDIOBJ *v4; // r15
  int v6; // ebx
  int v7; // r14d
  int v8; // eax
  int v9; // esi
  bool v10; // zf
  bool v11; // r12
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r15
  int v14; // r13d
  int x1; // ebx
  HDC v16; // r12
  HBITMAP CompatibleBitmap; // rax
  int SystemMetrics; // eax
  int v19; // r13d
  int v20; // ebx
  int v21; // eax
  int v22; // r9d
  int cy; // ecx
  int v24; // r8d
  int i; // r13d
  int v26; // ebx
  BOOL v27; // eax
  int y1; // r11d
  int v29; // edx
  int v30; // eax
  int v31; // eax
  int v32; // edi
  int v33; // eax
  int v34; // edx
  int v35; // eax
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  int v39; // r8d
  int v40; // edx
  HDC v41; // rax
  HDC v42; // rbx
  HGDIOBJ v43; // rdi
  bool v45; // [rsp+50h] [rbp-59h]
  int x; // [rsp+54h] [rbp-55h] BYREF
  int y; // [rsp+58h] [rbp-51h] BYREF
  HBITMAP *v48; // [rsp+60h] [rbp-49h] BYREF
  HGDIOBJ v49; // [rsp+68h] [rbp-41h] BYREF
  HGDIOBJ h; // [rsp+70h] [rbp-39h] BYREF
  HGDIOBJ v51; // [rsp+78h] [rbp-31h] BYREF
  RECT rc; // [rsp+80h] [rbp-29h] BYREF
  _BYTE pv[4]; // [rsp+90h] [rbp-19h] BYREF
  int v54; // [rsp+94h] [rbp-15h]
  int v55; // [rsp+98h] [rbp-11h]

  *a4 = 0LL;
  v4 = a4;
  v6 = a1;
  v7 = a3[2] - *a3;
  v8 = 5;
  v9 = a3[3] - a3[1];
  v10 = *(_BYTE *)(a1 + 56) == 0;
  v48 = (HBITMAP *)a4;
  if ( v10 )
    v8 = *(_DWORD *)(a1 + 24);
  LODWORD(v49) = v8;
  v11 = 0;
  v45 = 0;
  if ( !(unsigned __int8)sub_1805052D8(a1, a2, a3, &v49, &h) )
    goto LABEL_59;
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v51 = SelectObject(CompatibleDC, h);
    if ( v51 )
    {
      if ( GetObjectW(h, 32, pv) == 32 )
      {
        v14 = (int)v49;
        sub_18050510C(v6, (_DWORD)a3, (unsigned int)pv, (_DWORD)v49, 0, (__int64)&x, (__int64)&y);
        x1 = 0;
        v16 = CreateCompatibleDC(0LL);
        if ( v16 )
        {
          CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v7, v9);
          *v48 = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            v49 = SelectObject(v16, CompatibleBitmap);
            if ( v49 )
            {
              *(_QWORD *)&rc.left = 0LL;
              rc.right = v7;
              rc.bottom = v9;
              FillRect(v16, &rc, (HBRUSH)2);
              if ( v14 == 1 )
              {
                SystemMetrics = GetSystemMetrics(76);
                v19 = a3[1];
                v20 = *a3 - SystemMetrics;
                v21 = GetSystemMetrics(77);
                v22 = v54;
                cy = v55;
                v24 = *a3 - v20 % v54;
                x = v24;
                for ( i = v19 - (v19 - v21) % v55; i < a3[3]; i += cy )
                {
                  v26 = v24;
                  if ( v24 < a3[2] )
                  {
                    do
                    {
                      v27 = BitBlt(v16, v26 - *a3, i - a3[1], v22, cy, hdcSrc, 0, 0, 0xCC0020u);
                      v22 = v54;
                      cy = v55;
                      v26 += v54;
                      v45 = v27;
                    }
                    while ( v26 < a3[2] );
                    v24 = x;
                  }
                }
              }
              else if ( v14 == 5 )
              {
                v45 = BitBlt(v16, x - *a3, y - a3[1], v54, v55, hdcSrc, 0, 0, 0xCC0020u);
              }
              else
              {
                if ( y >= 0 )
                  y1 = 0;
                else
                  y1 = -y;
                if ( x < 0 )
                  x1 = -x;
                v29 = 0;
                if ( y > 0 )
                  v29 = y;
                v30 = 0;
                if ( y < 0 )
                  v30 = y;
                if ( v9 - v29 >= v55 + v30 )
                {
                  v33 = 0;
                  if ( y < 0 )
                    v33 = y;
                  v32 = v33 + v55;
                }
                else
                {
                  v31 = 0;
                  if ( y > 0 )
                    v31 = y;
                  v32 = v9 - v31;
                }
                v34 = 0;
                if ( x > 0 )
                  v34 = x;
                v35 = 0;
                if ( x < 0 )
                  v35 = x;
                if ( v7 - v34 >= v54 + v35 )
                {
                  v38 = 0;
                  if ( x < 0 )
                    v38 = x;
                  v37 = v38 + v54;
                }
                else
                {
                  v36 = 0;
                  if ( x > 0 )
                    v36 = x;
                  v37 = v7 - v36;
                }
                v39 = 0;
                if ( y > 0 )
                  v39 = y;
                v40 = 0;
                if ( x > 0 )
                  v40 = x;
                v45 = BitBlt(v16, v40, v39, v37, v32, hdcSrc, x1, y1, 0xCC0020u);
              }
              SelectObject(v16, v49);
            }
          }
          DeleteObject(v16);
        }
        v11 = v45;
      }
      SelectObject(hdcSrc, v51);
    }
    DeleteDC(hdcSrc);
  }
  LODWORD(v41) = DeleteObject(h);
  if ( !v11 )
  {
    v4 = (HGDIOBJ *)v48;
LABEL_59:
    v41 = CreateCompatibleDC(0LL);
    v42 = v41;
    if ( v41 )
    {
      LODWORD(v48) = v7;
      HIDWORD(v48) = -v9;
      if ( (int)sub_1800B51A8(v41, (LONG *)&v48, &v51, (HBITMAP *)v4) >= 0 )
      {
        v43 = SelectObject(v42, *v4);
        if ( v43 )
        {
          rc.left = 0;
          rc.top = 0;
          rc.right = v7;
          rc.bottom = v9;
          if ( GetSystemMetrics(67) )
            PatBlt(v42, 0, 0, v7, v9, 0x42u);
          else
            FillRect(v42, &rc, (HBRUSH)2);
          SelectObject(v42, v43);
        }
      }
      LODWORD(v41) = DeleteObject(v42);
    }
  }
  return (int)v41;
}
