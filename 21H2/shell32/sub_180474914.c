/*
 * XREFs of sub_180474914 @ 0x180474914
 * Callers:
 *     sub_180474C38 @ 0x180474C38 (sub_180474C38.c)
 * Callees:
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180121BCC @ 0x180121BCC (sub_180121BCC.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180474914(PROPVARIANT *ppropvar)
{
  PROPVARIANT *v1; // r13
  unsigned int v2; // edi
  int PrimaryIdentities; // eax
  unsigned int v4; // ebx
  PCWSTR *v6; // rsi
  unsigned __int64 v7; // rbx
  __int64 v8; // r14
  unsigned int v9; // r12d
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  const WCHAR *v13; // r13
  PCWSTR *v14; // rcx
  const WCHAR *v15; // r12
  unsigned int v16; // r14d
  int v17; // r9d
  int v18; // edx
  int v19; // eax
  PCWSTR *v20; // rcx
  HRESULT inited; // eax
  unsigned __int64 i; // r15
  void *v23; // rbx
  HANDLE ProcessHeap; // rax
  void *v25; // rbx
  HANDLE v26; // rax
  _QWORD v27[3]; // [rsp+28h] [rbp-39h] BYREF
  char v28; // [rsp+40h] [rbp-21h]
  LPVOID lpMem; // [rsp+48h] [rbp-19h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-11h] BYREF
  PCWSTR *prgsz; // [rsp+58h] [rbp-9h] BYREF
  ULONG cElems[2]; // [rsp+60h] [rbp-1h]
  __int64 v33; // [rsp+68h] [rbp+7h]
  __int64 v34; // [rsp+70h] [rbp+Fh]
  const WCHAR *v35; // [rsp+78h] [rbp+17h] BYREF
  __int64 v36; // [rsp+80h] [rbp+1Fh]
  __int64 v37; // [rsp+88h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v1 = ppropvar;
  v27[0] = ppropvar;
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  v2 = 0;
  lpMem = 0LL;
  v30 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities(&lpMem, &v30);
  v4 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    sub_1800D1940((int)retaddr, 389, (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h", PrimaryIdentities);
    return v4;
  }
  v27[1] = &v30;
  v27[2] = &lpMem;
  v28 = 1;
  v6 = 0LL;
  prgsz = 0LL;
  v7 = 0LL;
  *(_QWORD *)cElems = 0LL;
  v33 = 0LL;
  v8 = 0LL;
  v34 = 0LL;
  v9 = 0;
  if ( !v30 )
    goto LABEL_15;
  do
  {
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v10 = sub_1800C69B8((LPVOID *)&v35, *((_QWORD *)lpMem + v9), 0xFFFFFFFFFFFFFFFFuLL);
    v11 = (int)retaddr;
    if ( v10 < 0 )
    {
      v12 = 403;
LABEL_12:
      sub_180121B74(v11, v12, (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h", v10);
      goto LABEL_13;
    }
    v13 = v35;
    v35 = 0LL;
    v37 = 0LL;
    v36 = 0LL;
    v10 = 0;
    if ( v7 != v8
      || (v10 = sub_1801E5574((__int64)&prgsz, v7 + 1), v8 = v34, v7 = *(_QWORD *)cElems, v6 = prgsz, v10 >= 0) )
    {
      *(_QWORD *)cElems = ++v7;
      v14 = &v6[v7 - 1];
      if ( v14 )
        *v14 = v13;
    }
    v11 = (int)retaddr;
    if ( v10 < 0 )
    {
      v12 = 405;
      goto LABEL_12;
    }
LABEL_13:
    sub_180055200((__int64)&v35);
    ++v9;
  }
  while ( v9 < v30 );
  v1 = (PROPVARIANT *)v27[0];
LABEL_15:
  sub_180121BCC(v27, (char *)&pszStart, 0xFFFFFFFFFFFFFFFFuLL);
  v15 = (const WCHAR *)v27[0];
  if ( !v27[0] )
  {
    v16 = -2147024882;
    v17 = -2147024882;
    v18 = 410;
    goto LABEL_25;
  }
  v27[0] = 0LL;
  v19 = 0;
  if ( v7 != v8 || (v19 = sub_1801E5574((__int64)&prgsz, v7 + 1), v7 = *(_QWORD *)cElems, v6 = prgsz, v19 >= 0) )
  {
    *(_QWORD *)cElems = ++v7;
    v20 = &v6[v7 - 1];
    if ( v20 )
      *v20 = v15;
  }
  if ( v19 < 0 )
    sub_180121B74((int)retaddr, 411, (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h", v19);
  inited = InitPropVariantFromStringVector(v6, v7, v1);
  v16 = inited;
  if ( inited >= 0 )
  {
    v16 = 0;
  }
  else
  {
    v17 = inited;
    v18 = 412;
LABEL_25:
    sub_1800D1940((int)retaddr, v18, (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h", v17);
  }
  for ( i = 0LL; i < v7; ++i )
    CoTaskMemFree((LPVOID)v6[i]);
  sub_18001CDF8((__int64)&prgsz);
  sub_18001CDF8((__int64)&prgsz);
  if ( v30 )
  {
    do
    {
      v23 = (void *)*((_QWORD *)lpMem + v2);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v23);
      ++v2;
    }
    while ( v2 < v30 );
  }
  v25 = lpMem;
  v26 = GetProcessHeap();
  HeapFree(v26, 0, v25);
  return v16;
}
