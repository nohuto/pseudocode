/*
 * XREFs of sub_18052DDC8 @ 0x18052DDC8
 * Callers:
 *     sub_1802D1E68 @ 0x1802D1E68 (sub_1802D1E68.c)
 *     sub_18052E63C @ 0x18052E63C (sub_18052E63C.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_18052CCC4 @ 0x18052CCC4 (sub_18052CCC4.c)
 *     sub_18052CD08 @ 0x18052CD08 (sub_18052CD08.c)
 *     sub_18052CE68 @ 0x18052CE68 (sub_18052CE68.c)
 */

__int64 __fastcall sub_18052DDC8(const WCHAR *a1, const void *a2, unsigned int a3, _WORD *a4, _QWORD *a5, _DWORD *a6)
{
  size_t v6; // r13
  const WCHAR *v8; // rbp
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  int v15; // eax
  SIZE_T v16; // r12
  _DWORD *v17; // rsi
  _DWORD *v18; // rbx
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rax
  int v22; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem[6]; // [rsp+28h] [rbp-30h] BYREF

  v6 = a3;
  v8 = a1;
  v9 = -2147024809;
  if ( !a2 || !a3 )
    return (unsigned int)v9;
  if ( !a1 )
    v8 = L"bmp";
  v10 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( v8[v11] );
  v12 = 2LL * (unsigned int)(v11 + 1);
  if ( v12 > 0xFFFFFFFF )
    return (unsigned int)-2147024362;
  v22 = 8;
  v9 = sub_18052CCC4(a3, &v22);
  if ( v9 < 0 )
    return (unsigned int)v9;
  v9 = sub_18052CCC4(v12, &v22);
  if ( v9 < 0 )
    return (unsigned int)v9;
  LODWORD(v14) = 0;
  if ( a4 && *a4 )
  {
    do
      ++v10;
    while ( a4[v10] );
    v14 = 2LL * (unsigned int)(v10 + 1);
    if ( v14 <= 0xFFFFFFFF )
    {
      LODWORD(hMem[0]) = 0;
      v9 = sub_18052CCC4(v14, (int *)hMem);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v15 = LODWORD(hMem[0]) + v22;
      goto LABEL_17;
    }
    return (unsigned int)-2147024362;
  }
  v15 = v22;
LABEL_17:
  hMem[0] = 0LL;
  v16 = (v15 + 3) & 0xFFFFFFFC;
  v9 = sub_1800484CC(v13, 64, v16, hMem);
  if ( v9 >= 0 )
  {
    v17 = hMem[0];
    *(_DWORD *)hMem[0] = 1;
    v18 = (_DWORD *)(((unsigned __int64)v17 + 11) & 0xFFFFFFFFFFFFFFFCuLL);
    v17[1] = 2;
    *v18 = 1;
    memcpy(v18 + 2, a2, v6);
    v18[1] = (v6 + 3) & 0xFFFFFFFC;
    v19 = sub_18052CD08((__int64)v18);
    *(_DWORD *)v19 = 0;
    *(_DWORD *)(v19 + 4) = (v12 + 3) & 0xFFFFFFFC;
    v9 = sub_18052CE68((_WORD *)(v19 + 8), (unsigned int)v12, (__int64)v8);
    if ( v9 >= 0 )
    {
      if ( (_DWORD)v14 )
      {
        ++v17[1];
        v20 = sub_18052CD08(v19);
        *(_DWORD *)(v20 + 4) = (v14 + 3) & 0xFFFFFFFC;
        *(_DWORD *)v20 = 2;
        v9 = sub_18052CE68((_WORD *)(v20 + 8), (unsigned int)v14, (__int64)a4);
      }
      if ( v9 >= 0 )
      {
        *a5 = v17;
        v17 = 0LL;
        *a6 = v16;
      }
    }
    LocalFree(v17);
  }
  return (unsigned int)v9;
}
