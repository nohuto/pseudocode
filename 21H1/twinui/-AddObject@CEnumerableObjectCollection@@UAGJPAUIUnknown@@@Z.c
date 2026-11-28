/*
 * XREFs of ?AddObject@CEnumerableObjectCollection@@UAGJPAUIUnknown@@@Z @ 0x100A3FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJII@Z @ 0x100D5AC3 (-_EnsureCapacity@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __stdcall CEnumerableObjectCollection::AddObject(CEnumerableObjectCollection *this, struct IUnknown *a2)
{
  int result; // eax
  unsigned int v3; // ecx
  unsigned int v4; // edi
  unsigned int v5; // ebx
  unsigned int v6; // eax
  int v7; // eax
  int v8; // ebx
  SIZE_T v9; // [esp-4h] [ebp-20h]
  size_t v10; // [esp-4h] [ebp-20h]
  unsigned int v11; // [esp+Ch] [ebp-10h]
  unsigned int v12; // [esp+10h] [ebp-Ch]
  LPMALLOC ppMalloc; // [esp+14h] [ebp-8h] BYREF
  char *v14; // [esp+18h] [ebp-4h]

  result = -2147024774;
  v3 = *((_DWORD *)this + 4);
  if ( v3 != -1 )
  {
    v4 = *((_DWORD *)this + 9);
    result = 0;
    if ( v3 > v4 )
    {
      v5 = 2 * v4;
      if ( !is_mul_ok(2u, v4) )
        return -2147024362;
      if ( v4 > 0x1000 )
        v5 = v4 + 4096;
      if ( v3 <= v5 )
        v6 = v5;
      else
        v6 = *((_DWORD *)this + 4);
      if ( v6 == -1 )
      {
        v5 = -2;
      }
      else if ( v3 > v5 )
      {
        v5 = *((_DWORD *)this + 4);
      }
      v3 = 4;
      v12 = 4 * v5;
      if ( is_mul_ok(4u, v5) )
      {
        LODWORD(v9) = 4 * v5;
        v14 = (char *)CoTaskMemRealloc(*((LPVOID *)this + 6), v9);
        if ( !v14 )
          return -2147024882;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v11 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))ppMalloc->GetSize)(
                  ppMalloc->GetSize,
                  ppMalloc,
                  v14);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
            ppMalloc->Release,
            ppMalloc);
          if ( v11 > v12 )
          {
            LODWORD(v10) = v11 - v12;
            memset(&v14[v12], 0, v10);
          }
        }
        v3 = (unsigned int)v14;
        result = 0;
        *((_DWORD *)this + 9) = v5;
        *((_DWORD *)this + 6) = v3;
      }
      else
      {
        result = -2147024362;
      }
    }
  }
  if ( result >= 0 )
  {
    v7 = *((_DWORD *)this + 7);
    v8 = 0;
    if ( v7 != *((_DWORD *)this + 9)
      || (v8 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
                 (char *)this + 24,
                 v7 + 1,
                 v3),
          v8 >= 0) )
    {
      ++*((_DWORD *)this + 7);
      if ( *((_DWORD *)this + 6) + 4 * *((_DWORD *)this + 7) != 4 )
        *(_DWORD *)(*((_DWORD *)this + 6) + 4 * *((_DWORD *)this + 7) - 4) = a2;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
    }
    return v8;
  }
  return result;
}
