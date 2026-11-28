/*
 * XREFs of sub_180234834 @ 0x180234834
 * Callers:
 *     sub_1802330B4 @ 0x1802330B4 (sub_1802330B4.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 *     sub_180233350 @ 0x180233350 (sub_180233350.c)
 *     sub_18023588C @ 0x18023588C (sub_18023588C.c)
 *     sub_180238894 @ 0x180238894 (sub_180238894.c)
 *     sub_180239240 @ 0x180239240 (sub_180239240.c)
 *     sub_1802393F4 @ 0x1802393F4 (sub_1802393F4.c)
 *     sub_18023CC24 @ 0x18023CC24 (sub_18023CC24.c)
 *     sub_1802401EC @ 0x1802401EC (sub_1802401EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180234834(__int64 a1, _OWORD *a2, __int64 a3, _DWORD *a4)
{
  unsigned int v7; // ebx
  int v8; // edi
  __int64 i; // r14
  __int64 v10; // rax
  int v11; // ecx
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // rcx
  PCWSTR v13; // rax
  unsigned __int64 v14; // rcx
  int v15; // edi
  int j; // r14d
  int *v17; // rcx
  int v18; // eax
  __int64 v19; // r15
  int v20; // ecx
  __int64 v21; // r8
  void *v22; // rcx
  __int64 v23; // rax
  int v25; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+34h] [rbp-4Ch] BYREF
  int v27; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-40h] BYREF
  char v29[24]; // [rsp+58h] [rbp-28h] BYREF

  *(_OWORD *)(a1 + 72) = *a2;
  *(_OWORD *)(a1 + 88) = a2[1];
  *(_OWORD *)(a1 + 104) = a2[2];
  *(_OWORD *)(a1 + 120) = a2[3];
  v7 = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  v8 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    v10 = *(_QWORD *)(a3 + 88);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( v8 >= v11 )
      break;
    v12 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(i + *(_QWORD *)(v10 + 8));
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)sub_1801E46F0(v12, (__int64)v29, &v27, (__int64)&propvarIn) >= 0
      && (unsigned int)sub_18023588C(&propvarIn) )
    {
      v13 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      if ( v14 > *(_QWORD *)(a1 + 64) )
        *(_QWORD *)(a1 + 64) = v14;
    }
    PropVariantClear(&propvarIn);
    ++v8;
  }
  v15 = sub_1802393F4(a1);
  while ( !*a4 && !v15 )
  {
    v15 = sub_180239240(a1);
    if ( v15 < 0 )
    {
      if ( v15 == -2147215615 )
        v15 = 1;
    }
    else
    {
      v15 = sub_1800B38F4(*(_WORD **)(a1 + 248), (__int64)&propvarIn);
      if ( v15 >= 0 )
      {
        for ( j = 0; ; ++j )
        {
          v17 = *(int **)(a3 + 88);
          v18 = v17 ? *v17 : 0;
          if ( j >= v18 || v15 < 0 || *a4 )
            break;
          v19 = sub_180049680(v17, j);
          v15 = sub_18023CC24(v19, L"ES", &v25);
          if ( v15 >= 0 && !v25 )
          {
            v15 = sub_180238894(v20, v19, (unsigned int)&propvarIn, a3, (__int64)&v26);
            if ( v15 >= 0 )
            {
              if ( v26 )
              {
                v15 = sub_18023CC24(v19, L"Negate", &v27);
                if ( v15 >= 0 )
                {
                  v15 = sub_1802401EC(v19, L"ES", (unsigned int)(v27 != 2) + 1);
                  if ( v15 >= 0 )
                    v15 = sub_180233350(a3, a4, v21);
                }
              }
            }
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  v22 = *(void **)(a1 + 168);
  if ( v22 )
  {
    LocalFree(v22);
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  v23 = *(_QWORD *)(a1 + 144);
  if ( v23 )
  {
    *(_QWORD *)(a1 + 168) = v23;
    *(_QWORD *)(a1 + 176) = *(_QWORD *)(a1 + 152);
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_QWORD *)(a1 + 152) = 0LL;
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  if ( v15 < 0 )
    return (unsigned int)v15;
  return v7;
}
