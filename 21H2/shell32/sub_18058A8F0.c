/*
 * XREFs of sub_18058A8F0 @ 0x18058A8F0
 * Callers:
 *     sub_18058A5C8 @ 0x18058A5C8 (sub_18058A5C8.c)
 *     sub_18058B09C @ 0x18058B09C (sub_18058B09C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_18058BADC @ 0x18058BADC (sub_18058BADC.c)
 *     sub_18058BC84 @ 0x18058BC84 (sub_18058BC84.c)
 *     sub_18058BE28 @ 0x18058BE28 (sub_18058BE28.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 *     sub_18058C0B8 @ 0x18058C0B8 (sub_18058C0B8.c)
 *     sub_18058C360 @ 0x18058C360 (sub_18058C360.c)
 */

__int64 __fastcall sub_18058A8F0(__int64 a1, __int64 a2, _WORD *a3, int a4)
{
  _QWORD *v4; // rsi
  __int64 v6; // rcx
  __int64 v9; // r9
  void *v10; // rcx
  volatile signed __int32 *v11; // rdi
  void *v12; // rdi
  int v13; // ebx
  int v14; // r14d
  __int64 v15; // rdx
  __int64 v16; // r9
  void *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r9
  void *v21; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  int v24; // [rsp+78h] [rbp+20h] BYREF

  v24 = a4;
  v4 = (_QWORD *)(a1 + 600);
  v6 = *(_QWORD *)(a1 + 600);
  v9 = v6;
  if ( v6 && !(unsigned int)sub_18058BC84(v6, a2, a3, v6) )
  {
    sub_18058C0B8(v10);
    *v4 = 0LL;
    v9 = 0LL;
  }
  if ( v9 )
  {
    v13 = 0;
    goto LABEL_19;
  }
  v11 = *(volatile signed __int32 **)(a1 + 32);
  if ( !v11 )
    return (unsigned int)-2147467259;
  _InterlockedIncrement(v11);
  if ( (v12 = *(void **)(a1 + 32)) == 0LL )
    return (unsigned int)-2147467259;
  v14 = *(_DWORD *)(a1 + 20);
  v13 = sub_18058BADC((_DWORD)v12, a2, (unsigned int)(v14 != 0) + 2, (unsigned int)&v24, (__int64)v4);
  if ( v13 >= 0 )
  {
    if ( (unsigned int)sub_18058BC84(*v4, v15, *v4, v16) || !a2 )
    {
LABEL_14:
      if ( v13 >= 0 && v14 )
        sub_18058C360(v18, a2 & -(__int64)(v24 != 0));
      goto LABEL_17;
    }
    sub_18058C0B8(v17);
    v13 = sub_18058BADC((_DWORD)v12, a2, 3, (unsigned int)&v24, (__int64)v4);
    if ( v13 >= 0 )
    {
      if ( !(unsigned int)sub_18058BC84(*v4, v19, *v4, v20) )
      {
        sub_18058C0B8(v21);
        *v4 = 0LL;
        v13 = -2147467259;
        v18 = 0LL;
      }
      goto LABEL_14;
    }
  }
LABEL_17:
  sub_18058C014(v12);
LABEL_19:
  if ( v13 >= 0 )
  {
    v13 = sub_18058BE28(*v4, &pv);
    if ( v13 >= 0 )
    {
      v13 = sub_180092E30(a3, 260LL, (__int64)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v13;
}
