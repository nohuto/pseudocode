/*
 * XREFs of sub_1800FF4AC @ 0x1800FF4AC
 * Callers:
 *     sub_1800FF40C @ 0x1800FF40C (sub_1800FF40C.c)
 * Callees:
 *     SHAlloc @ 0x180065B10 (SHAlloc.c)
 *     sub_1800FF388 @ 0x1800FF388 (sub_1800FF388.c)
 *     sub_1800FF3B4 @ 0x1800FF3B4 (sub_1800FF3B4.c)
 *     sub_1800FF5C0 @ 0x1800FF5C0 (sub_1800FF5C0.c)
 */

__int64 __fastcall sub_1800FF4AC(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        _QWORD *a5,
        int a6)
{
  int v9; // ebx
  __int16 v10; // cx
  __int16 v11; // r13
  unsigned __int16 v12; // r14
  unsigned __int16 v13; // bp
  __int64 v14; // rsi
  BOOL v15; // eax
  unsigned __int16 v17; // r12
  unsigned __int16 v18; // bx
  void *v19; // rax
  int v20; // eax
  _WORD *v21; // rcx
  __int16 v22; // [rsp+30h] [rbp-48h]
  unsigned __int16 v23; // [rsp+34h] [rbp-44h] BYREF
  unsigned __int16 v24; // [rsp+38h] [rbp-40h] BYREF
  __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  __int64 v26; // [rsp+48h] [rbp-30h]

  *a5 = 0LL;
  v26 = a1;
  v9 = sub_1800FF5C0(a1, &v25, &v23, &v24);
  if ( v9 < 0 )
    return (unsigned int)v9;
  v10 = HIBYTE(a3) | ((unsigned __int8)a3 << 8);
  v11 = HIBYTE(a2) | ((unsigned __int8)a2 << 8);
  v12 = 0;
  v13 = HIBYTE(a4) | ((unsigned __int8)a4 << 8);
  v22 = v10;
  v14 = v25 + 6;
  while ( v12 < v23 && !*a5 )
  {
    v15 = *(_WORD *)(v14 + 6) == v13;
    if ( !a6 )
    {
      if ( *(_WORD *)(v14 + 6) == v13 && *(_WORD *)v14 == v11 && *(_WORD *)(v14 + 4) == v10 )
      {
LABEL_16:
        v17 = (*(unsigned __int8 *)(v14 + 8) << 7) | ((unsigned __int8)HIBYTE(*(_WORD *)(v14 + 8)) >> 1);
        v18 = HIBYTE(*(_WORD *)(v14 + 10)) | ((unsigned __int8)*(_WORD *)(v14 + 10) << 8);
        v19 = SHAlloc(2LL * ((unsigned int)v17 + 1));
        *a5 = v19;
        if ( v19 )
        {
          v20 = sub_1800FF3B4(v26, *(_DWORD *)(v26 + 60), v24 + (unsigned int)v18, 2 * (unsigned int)v17, v19);
          v21 = (_WORD *)*a5;
          v9 = v20;
          if ( v20 < 0 )
          {
            CoTaskMemFree(v21);
            *a5 = 0LL;
          }
          else
          {
            sub_1800FF388(v21, v17);
            *(_WORD *)(*a5 + 2LL * v17) = 0;
          }
        }
        else
        {
          v9 = -2147024882;
        }
        v10 = v22;
        goto LABEL_9;
      }
      v15 = 0;
    }
    if ( v15 )
      goto LABEL_16;
LABEL_9:
    v14 += 12LL;
    ++v12;
    if ( v9 < 0 )
      break;
  }
  if ( v9 >= 0 && !*a5 )
    return 1;
  return (unsigned int)v9;
}
