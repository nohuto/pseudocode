/*
 * XREFs of ??$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@Z @ 0x100B6D60
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x1023EF5A (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_584895c7b50c3b660a32f9ae360c06a9_>(
        int this,
        unsigned int a2,
        wchar_t *Format,
        int a4)
{
  unsigned int v5; // ecx
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  int v8; // esi
  _WORD *v9; // eax
  int v10; // ebx
  unsigned int v11; // ebx
  int v12; // eax
  wchar_t *v14; // ecx
  LPVOID v15; // eax
  unsigned int v16; // eax
  SIZE_T v17; // [esp-4h] [ebp-18h]
  int Value; // [esp+Ch] [ebp-8h] BYREF
  wchar_t *Buffer; // [esp+10h] [ebp-4h]

  v5 = 32;
  while ( 1 )
  {
    v6 = v5 + 1;
    if ( v5 + 1 < v5 )
    {
LABEL_31:
      v8 = -2147024362;
      goto LABEL_41;
    }
    v7 = *(_DWORD *)(this + 8);
    v8 = 0;
    if ( v7 == -1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this);
      if ( *(_DWORD *)this )
        v7 = *(_DWORD *)(this + 4) + 1;
      else
        v7 = 0;
      *(_DWORD *)(this + 8) = v7;
    }
    if ( v7 )
    {
      if ( v6 <= v7 )
        goto LABEL_8;
      Buffer = (wchar_t *)(2 * v7);
      if ( !is_mul_ok(2u, v7) )
        goto LABEL_31;
      v8 = 0;
      if ( v7 > 0x800 )
      {
        v14 = (wchar_t *)(v7 + 2048);
        Buffer = v14;
      }
      else
      {
        v14 = Buffer;
      }
      if ( v6 <= (unsigned int)v14 )
        v6 = (unsigned int)Buffer;
      LODWORD(v17) = 2 * v6;
      v15 = CoTaskMemRealloc(*(LPVOID *)this, v17);
      if ( v15 )
      {
        *(_DWORD *)(this + 8) = v6;
        *(_DWORD *)this = v15;
        goto LABEL_8;
      }
    }
    else
    {
      if ( !is_mul_ok(2u, v6) )
        goto LABEL_31;
      LODWORD(v17) = 2 * v6;
      v8 = 0;
      v9 = CoTaskMemAlloc(v17);
      if ( v9 )
      {
        *(_DWORD *)(this + 8) = v6;
        *(_DWORD *)this = v9;
        *v9 = 0;
        goto LABEL_8;
      }
    }
    v8 = -2147024882;
LABEL_8:
    if ( v8 < 0 )
      goto LABEL_41;
    v10 = *(_DWORD *)(this + 8);
    Buffer = *(wchar_t **)this;
    __set_errno(0);
    v8 = 0;
    if ( v10 <= 0 )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( v10 )
        *Buffer = 0;
    }
    else
    {
      v11 = v10 - 1;
      v8 = 0;
      v12 = __vsnwprintf(Buffer, __PAIR64__(a2, v11), Format, (va_list)HIDWORD(v17));
      if ( v12 < 0 || v12 > v11 )
      {
        v8 = -2147024774;
        Buffer[v11] = 0;
      }
      else if ( v12 == v11 )
      {
        Buffer[v11] = 0;
      }
    }
    if ( v8 != -2147024774 )
      goto LABEL_17;
    __get_errno(&Value);
    if ( Value == 22 )
      break;
    v16 = *(_DWORD *)(this + 8);
    v5 = v16 + 32;
    if ( v16 + 32 < v16 )
      goto LABEL_31;
  }
  v8 = -2147024809;
LABEL_17:
  if ( v8 >= 0 )
  {
    *(_DWORD *)(this + 4) = -1;
    return v8;
  }
LABEL_41:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
  return v8;
}
