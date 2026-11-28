/*
 * XREFs of ??$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_fe718337787c493ce2d833414db25eba_@@@Z @ 0x180031AF0
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031718 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A2EE0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801FEA00 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_fe718337787c493ce2d833414db25eba_>(
        __int64 a1,
        const wchar_t *a2,
        va_list a3,
        ...)
{
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r8
  int v9; // ebx
  _WORD *v10; // rax
  __int64 v11; // rdi
  wchar_t *v12; // r14
  size_t v13; // rdi
  int v14; // eax
  unsigned __int64 v16; // r14
  LPVOID v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  _WORD *v20; // rax
  __int64 Value; // [rsp+68h] [rbp+20h] BYREF
  va_list Valuea; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Valuea, a3);
  Value = va_arg(va1, _QWORD);
  v6 = 32LL;
  while ( 1 )
  {
    v7 = v6 + 1;
    if ( v6 + 1 < v6 )
    {
LABEL_45:
      v9 = -2147024362;
      goto LABEL_46;
    }
    v8 = *(_QWORD *)(a1 + 16);
    v9 = 0;
    if ( v8 == -1LL )
    {
      v19 = *(_QWORD *)(a1 + 8);
      v20 = *(_WORD **)a1;
      if ( v19 == -1 )
      {
        if ( v20 )
        {
          do
            ++v19;
          while ( v20[v19] );
        }
        else
        {
          v19 = 0LL;
        }
        *(_QWORD *)(a1 + 8) = v19;
      }
      v8 = v19 + 1;
      if ( !v20 )
        v8 = 0LL;
      *(_QWORD *)(a1 + 16) = v8;
    }
    if ( v8 )
    {
      if ( v7 <= v8 )
        goto LABEL_8;
      v16 = 2 * v8;
      if ( !is_mul_ok(v8, 2uLL) )
        goto LABEL_45;
      if ( v8 > 0x800 )
        v16 = v8 + 2048;
      if ( v7 > v16 )
        v16 = v6 + 1;
      v17 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v16);
      if ( v17 )
      {
        *(_QWORD *)(a1 + 16) = v16;
        *(_QWORD *)a1 = v17;
        goto LABEL_8;
      }
    }
    else
    {
      if ( !is_mul_ok(v7, 2uLL) )
        goto LABEL_45;
      v10 = CoTaskMemAlloc(2 * v7);
      if ( v10 )
      {
        *(_QWORD *)(a1 + 16) = v7;
        *(_QWORD *)a1 = v10;
        *v10 = 0;
        goto LABEL_8;
      }
    }
    v9 = -2147024882;
LABEL_8:
    if ( v9 < 0 )
      goto LABEL_46;
    v11 = *(_QWORD *)(a1 + 16);
    v12 = *(wchar_t **)a1;
    _set_errno(0);
    v9 = 0;
    if ( (unsigned __int64)(v11 - 1) > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( v11 )
        *v12 = 0;
    }
    else
    {
      v13 = v11 - 1;
      v9 = 0;
      v14 = _vsnwprintf(v12, v13, a2, a3);
      if ( v14 < 0 || v14 > v13 )
      {
        v12[v13] = 0;
        v9 = -2147024774;
      }
      else if ( v14 == v13 )
      {
        v12[v13] = 0;
      }
    }
    if ( v9 != -2147024774 )
      goto LABEL_17;
    _get_errno((int *)Valuea);
    if ( (_DWORD)Value == 22 )
      break;
    v18 = *(_QWORD *)(a1 + 16);
    v6 = v18 + 32;
    if ( v18 + 32 < v18 )
      goto LABEL_45;
  }
  v9 = -2147024809;
LABEL_17:
  if ( v9 >= 0 )
  {
    *(_QWORD *)(a1 + 8) = -1LL;
    return (unsigned int)v9;
  }
LABEL_46:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  return (unsigned int)v9;
}
