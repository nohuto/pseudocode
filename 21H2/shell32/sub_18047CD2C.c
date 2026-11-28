/*
 * XREFs of sub_18047CD2C @ 0x18047CD2C
 * Callers:
 *     sub_1802D6C64 @ 0x1802D6C64 (sub_1802D6C64.c)
 * Callees:
 *     sub_180008374 @ 0x180008374 (sub_180008374.c)
 *     sub_180008414 @ 0x180008414 (sub_180008414.c)
 *     sub_1802F0FB0 @ 0x1802F0FB0 (sub_1802F0FB0.c)
 *     sub_1802F1034 @ 0x1802F1034 (sub_1802F1034.c)
 *     sub_18047C9EC @ 0x18047C9EC (sub_18047C9EC.c)
 */

__int64 __fastcall sub_18047CD2C(__int64 a1, _DWORD *a2, unsigned int a3)
{
  int v4; // eax
  int v6; // edi
  int v7; // r10d
  int v9; // r12d
  int v10; // r13d
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  __int64 v19; // [rsp+40h] [rbp-59h]
  __int64 v20; // [rsp+48h] [rbp-51h]
  __int64 v21; // [rsp+68h] [rbp-31h] BYREF
  int v22; // [rsp+70h] [rbp-29h]
  int v23[2]; // [rsp+78h] [rbp-21h] BYREF
  int v24; // [rsp+80h] [rbp-19h]
  int v25; // [rsp+84h] [rbp-15h]
  __int64 v26; // [rsp+88h] [rbp-11h] BYREF
  int v27; // [rsp+90h] [rbp-9h]
  unsigned int v28[4]; // [rsp+98h] [rbp-1h] BYREF
  _BYTE v29[8]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+B0h] [rbp+17h]
  int v31; // [rsp+B8h] [rbp+1Fh]

  v4 = a2[2] - *a2;
  v6 = v4;
  v7 = a2[3] - a2[1];
  if ( v4 >= v7 )
    v6 = a2[3] - a2[1];
  v23[0] = 0;
  v23[1] = 0;
  v9 = (v4 - v6) / 2;
  v24 = 2 * v6;
  v25 = 2 * v6;
  v10 = (v7 - v6) / 2;
  sub_1802F0FB0((__int64)v29, 2 * v6, 2 * v6);
  v11 = v31;
  v31 = 0;
  if ( !v11 )
  {
    sub_1802F1034((__int64)&v26, (__int64)v29);
    v12 = v27;
    v27 = 0;
    if ( !v12 )
    {
      v13 = GdipSetCompositingMode(v26, 0LL);
      if ( v13 )
        v27 = v13;
      else
        v13 = 0;
      if ( !v13 )
      {
        sub_18047C9EC((__int64)&v26, v23, a3);
        sub_180008414((__int64)&v21, a1);
        v14 = v22;
        v15 = v21;
        v22 = 0;
        if ( !v14 )
        {
          v16 = GdipSetCompositingMode(v21, 0LL);
          if ( v16 )
            v22 = v16;
          else
            v16 = 0;
          if ( !v16 )
          {
            v17 = GdipSetInterpolationMode(v15, 7LL);
            if ( v17 )
              v22 = v17;
            else
              v17 = 0;
            if ( !v17 )
            {
              v28[0] = v9 + *a2;
              v28[1] = v10 + a2[1];
              v28[2] = v6;
              v28[3] = v6;
              sub_180008374((__int64)&v21, (__int64)v29, v28, 0, 0, v24, v25, v19, v20, 0LL, 0LL);
              v15 = v21;
            }
          }
        }
        GdipDeleteGraphics(v15);
      }
    }
    GdipDeleteGraphics(v26);
  }
  return GdipDisposeImage(v30);
}
