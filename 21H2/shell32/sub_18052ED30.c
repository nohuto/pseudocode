/*
 * XREFs of sub_18052ED30 @ 0x18052ED30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008414 @ 0x180008414 (sub_180008414.c)
 *     sub_18002BD70 @ 0x18002BD70 (sub_18002BD70.c)
 *     sub_18002BDA0 @ 0x18002BDA0 (sub_18002BDA0.c)
 *     sub_180088048 @ 0x180088048 (sub_180088048.c)
 *     sub_1800B51A8 @ 0x1800B51A8 (sub_1800B51A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18052EBE0 @ 0x18052EBE0 (sub_18052EBE0.c)
 *     sub_18052F1EC @ 0x18052F1EC (sub_18052F1EC.c)
 *     sub_18052F36C @ 0x18052F36C (sub_18052F36C.c)
 *     sub_18052F938 @ 0x18052F938 (sub_18052F938.c)
 */

__int64 __fastcall sub_18052ED30(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // r14
  __int64 v5; // r8
  __int64 v6; // rcx
  HDC v7; // rsi
  signed int v8; // ebx
  HGDIOBJ v9; // r13
  HGDIOBJ v10; // rax
  int v11; // eax
  __int64 v12; // r15
  __int64 v13; // r14
  __int64 v14; // r12
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  HDC v18; // rax
  int v19; // r13d
  HDC v20; // rsi
  __int64 v21; // r12
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v25[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v26; // [rsp+48h] [rbp-61h] BYREF
  _QWORD *v27; // [rsp+50h] [rbp-59h]
  HGDIOBJ h; // [rsp+58h] [rbp-51h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp-49h] BYREF
  __int64 v30; // [rsp+68h] [rbp-41h] BYREF
  int v31; // [rsp+70h] [rbp-39h]
  HDC CompatibleDC; // [rsp+78h] [rbp-31h]
  HGDIOBJ v33; // [rsp+80h] [rbp-29h]
  __int64 v34; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v35[2]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v36[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v37[2]; // [rsp+B0h] [rbp+7h] BYREF

  v3 = a2;
  v27 = a2;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180088048(a1, &stru_18064B2C0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v37);
  *v3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v6 = -(__int64)CompatibleDC;
  v7 = CompatibleDC;
  v8 = CompatibleDC == 0LL ? 0x80004005 : 0;
  if ( CompatibleDC )
  {
    v26 = 0x10000000100LL;
    v8 = sub_1800B51A8(CompatibleDC, (LONG *)&v26, 0LL, (HBITMAP *)&h);
    if ( v8 >= 0 )
    {
      v9 = h;
      v10 = SelectObject(v7, h);
      v36[1] = v26;
      v33 = v10;
      v36[0] = 0LL;
      api_ms_win_shlwapi_ie_l1_1_0_197(v7, v36, 0xFFFFFFFFLL);
      v8 = -2147024809;
      sub_18002BDA0(&v34);
      v11 = sub_18052F938(a1);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v13 = v11;
        if ( !*(_DWORD *)(a1 + 104) && *(_DWORD *)(a1 + 24LL * v11 + 16)
          || (v8 = sub_18052F1EC((SHSTOCKICONID)*(_DWORD *)(a1 + 4LL * v11 + 84), (LPCWSTR)(a1 + 340)), v8 >= 0) )
        {
          sub_180008414((__int64)&v30, (__int64)v7);
          v14 = v30;
          v15 = GdipSetInterpolationMode(v30, 6LL);
          v16 = v31;
          if ( v15 )
            v16 = v15;
          v17 = GdipSetSmoothingMode(v14, 4LL);
          if ( v17 )
            v16 = v17;
          v25[0] = 256;
          v25[1] = 256;
          v31 = v16;
          v8 = sub_1800B51A8(v7, (LONG *)v25, 0LL, (HBITMAP *)&ho);
          if ( v8 >= 0 )
          {
            v25[0] = *(_DWORD *)(a1 + 96) | 0xFF000000;
            sub_18052EBE0((__int64)v37, v25);
            v25[0] = *(_DWORD *)(a1 + 96) | 0x80000000;
            sub_18052EBE0((__int64)v35, v25);
            v18 = CreateCompatibleDC(v7);
            if ( v18 )
            {
              v8 = 0;
              v19 = 3 * v12;
              v20 = v18;
              v21 = a1 + 8 * (v12 + 2 * v12 + 1);
              do
              {
                if ( (int)v12 < 0 )
                  break;
                if ( *(_DWORD *)(v21 + 8) )
                {
                  v22 = *(_QWORD *)(a1 + 112);
                  if ( v22 )
                    continue;
                }
                v22 = *(_QWORD *)v21;
                v23 = sub_18052F36C(a1 + 8 * (v19 + 9 * v13) + 124, v22, &v30, v37, v35, v20, ho);
                LODWORD(v12) = v12 - 1;
                v19 -= 3;
                v21 -= 24LL;
                v8 = v23;
              }
              while ( v23 >= 0 );
              DeleteDC(v20);
              v14 = v30;
              v7 = CompatibleDC;
              v9 = h;
            }
            else
            {
              v8 = -2147467259;
            }
            DeleteObject(ho);
            GdipDeletePen(v35[0]);
            GdipDeletePen(v37[0]);
          }
          GdipDeleteGraphics(v14);
          if ( v8 >= 0 )
            v8 = sub_18052F1EC((SHSTOCKICONID)*(_DWORD *)(a1 + 80), (LPCWSTR)(a1 + 860));
        }
        v3 = v27;
      }
      SelectObject(v7, v33);
      if ( v8 < 0 )
        DeleteObject(v9);
      else
        *v3 = v9;
      sub_18002BD70(&v34);
    }
    DeleteDC(v7);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180088048(v6, &stru_180649F00, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v37);
  return (unsigned int)v8;
}
