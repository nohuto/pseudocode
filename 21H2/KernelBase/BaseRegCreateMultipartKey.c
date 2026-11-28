/*
 * XREFs of BaseRegCreateMultipartKey @ 0x180026FD4
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x1800B52D0 (BaseRegCreateKeyInternal.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x180028FC0 (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800917DC (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseRegCreateMultipartKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 *a7,
        _DWORD *a8,
        int a9,
        __int64 a10)
{
  wchar_t *v10; // rsi
  void *v12; // r14
  const wchar_t *v13; // rcx
  unsigned int i; // r13d
  wchar_t *v15; // rax
  int v16; // r15d
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int16 v19; // ax
  void *v20; // r12
  __int64 v21; // rdx
  int v22; // ebx
  __int64 v24; // rax
  __int64 v25; // rdx
  void *v26; // [rsp+48h] [rbp-49h] BYREF
  _WORD v27[4]; // [rsp+50h] [rbp-41h] BYREF
  wchar_t *v28; // [rsp+58h] [rbp-39h]
  int v29; // [rsp+60h] [rbp-31h] BYREF
  __int64 v30; // [rsp+68h] [rbp-29h]
  _WORD *v31; // [rsp+70h] [rbp-21h]
  int v32; // [rsp+78h] [rbp-19h]
  __int64 v33; // [rsp+80h] [rbp-11h]
  __int64 v34; // [rsp+88h] [rbp-9h]

  v10 = *(wchar_t **)(a2 + 8);
  v12 = 0LL;
  v26 = 0LL;
  v13 = v10;
  for ( i = 1; ; ++i )
  {
    v15 = wcschr(v13, 0x5Cu);
    if ( !v15 )
      break;
    v13 = v15 + 1;
  }
  v16 = 0;
  if ( !i )
  {
LABEL_23:
    *a7 = a1;
    return 0LL;
  }
  while ( 1 )
  {
    if ( *v10 == 92 && v16 != i - 1 )
    {
      ++v10;
      goto LABEL_22;
    }
    v17 = i - 1;
    v28 = v10;
    if ( v16 != i - 1 )
    {
      v18 = wcschr(v10, 0x5Cu) - v10;
LABEL_8:
      v19 = 2 * v18;
      v27[0] = v19;
      goto LABEL_9;
    }
    v24 = -1LL;
    do
      ++v24;
    while ( v10[v24] );
    if ( (unsigned __int64)(2 * v24) < 0xFFFF )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( v10[v18] );
      goto LABEL_8;
    }
    v19 = -1;
    v27[0] = -1;
LABEL_9:
    v27[1] = v19;
    v20 = v12;
    v32 = a9;
    v31 = v27;
    v30 = a1;
    v29 = 48;
    v33 = a6 ? *(_QWORD *)(a6 + 8) : 0LL;
    v21 = a5;
    v34 = 0LL;
    if ( a10 )
    {
      if ( v16 != v17 )
      {
        v21 = a5 & 0x300;
        LODWORD(v21) = v21 | 0x2000000;
      }
    }
    else if ( v16 != v17 )
    {
      v21 = a5 & 0x300;
      LODWORD(v21) = v21 | 0x2000000;
    }
    v22 = Wow64NtCreateKey(&v26, v21, &v29);
    if ( v22 >= 0 && a8 )
      *a8 = 2;
    if ( (g_RegKrnGlobalState & 1) != 0 && v22 == -1073741790 )
    {
      v25 = a5 & 0x1000300;
      LODWORD(v25) = v25 | 0x2000000;
      v22 = Wow64NtCreateKey(&v26, v25, &v29);
      if ( v22 < 0 )
        v22 = -1073741790;
      if ( a8 )
        *a8 = 2;
    }
    v12 = v26;
    a1 = (__int64)v26;
    if ( v20 )
      NtClose(v20);
    if ( v22 < 0 )
      return (unsigned int)v22;
    v10 = wcschr(v10, 0x5Cu) + 1;
LABEL_22:
    if ( ++v16 >= i )
      goto LABEL_23;
  }
}
