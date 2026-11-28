/*
 * XREFs of ??$_InitializeHelper@V_lambda_b11c054ca4b44c35188e9d098b3e0e31_@@@?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@AEAAJPEB_WPEADAEBV_lambda_b11c054ca4b44c35188e9d098b3e0e31_@@@Z @ 0x18020E5F8
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAAJPEB_WZZ @ 0x18020E5D0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x180014094 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::_InitializeHelper<_lambda_b11c054ca4b44c35188e9d098b3e0e31_>(
        __int64 a1,
        const wchar_t *a2,
        va_list a3,
        ...)
{
  __int64 v4; // rbp
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r8
  signed int v10; // ebx
  __int64 v11; // rax
  _WORD *v12; // rcx
  _WORD *v13; // rax
  unsigned __int64 v14; // r14
  LPVOID v15; // rax
  __int64 v16; // rbx
  wchar_t *v17; // rdi
  bool v18; // al
  unsigned __int64 v19; // rcx
  __int64 v21; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  v4 = -1LL;
  v7 = 32LL;
  do
  {
    v8 = v7 + 1;
    if ( v7 + 1 < v7 )
    {
LABEL_36:
      v10 = -2147024362;
      goto LABEL_37;
    }
    v9 = *(_QWORD *)(a1 + 16);
    v10 = 0;
    if ( v9 == -1LL )
    {
      v11 = *(_QWORD *)(a1 + 8);
      v12 = *(_WORD **)a1;
      if ( v11 == -1 )
      {
        if ( v12 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( v12[v11] );
        }
        else
        {
          v11 = 0LL;
        }
        *(_QWORD *)(a1 + 8) = v11;
      }
      v9 = (v11 + 1) & -(__int64)(v12 != 0LL);
      *(_QWORD *)(a1 + 16) = v9;
    }
    if ( v9 )
    {
      if ( v8 <= v9 )
        goto LABEL_25;
      if ( !is_mul_ok(v9, 2uLL) )
        goto LABEL_36;
      v14 = v9 + 2048;
      if ( v9 <= 0x800 )
        v14 = 2 * v9;
      if ( v8 > v14 )
        v14 = v7 + 1;
      v15 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v14);
      if ( v15 )
      {
        *(_QWORD *)(a1 + 16) = v14;
        *(_QWORD *)a1 = v15;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !is_mul_ok(v8, 2uLL) )
        goto LABEL_36;
      v13 = CoTaskMemAlloc(2 * v8);
      if ( v13 )
      {
        *(_QWORD *)(a1 + 16) = v8;
        *(_QWORD *)a1 = v13;
        *v13 = 0;
        goto LABEL_25;
      }
    }
    v10 = -2147024882;
LABEL_25:
    if ( v10 < 0 )
      goto LABEL_37;
    v16 = *(_QWORD *)(a1 + 16);
    v17 = *(wchar_t **)a1;
    _o__set_errno(0LL);
    v10 = StringCchVPrintfW(v17, v16, a2, a3);
    if ( v10 == -2147024774 )
    {
      _o__get_errno((__int64 *)va);
      v10 = -2147024809;
      if ( (_DWORD)v21 != 22 )
        v10 = -2147024774;
    }
    v18 = v10 == -2147024774;
    if ( v10 == -2147024774 )
    {
      v19 = *(_QWORD *)(a1 + 16);
      v7 = -1LL;
      if ( v19 + 32 >= v19 )
        v7 = v19 + 32;
      v10 = v19 + 32 < v19 ? 0x80070216 : 0;
      v18 = v19 + 32 >= v19;
    }
  }
  while ( v18 );
  if ( v10 >= 0 )
    goto LABEL_40;
LABEL_37:
  if ( *(_QWORD *)a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = 0LL;
LABEL_40:
  *(_QWORD *)(a1 + 8) = v4;
  return (unsigned int)v10;
}
