/*
 * XREFs of ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AAEJPBGIHPA_N@Z @ 0x69C2F0EE
 * Callers:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AAEJI@Z @ 0x69C2EF68 (-_InitializeHeaderStructure@OperationTileHeader@@AAEJI@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall OperationTileHeader::_InitializeTextOrCountHeaderPart(
        OperationTileHeader *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        bool *a5)
{
  void *v7; // ebx
  int v8; // edi
  int v9; // eax
  HANDLE v10; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v12; // eax
  void *v13; // [esp-4h] [ebp-14h]
  void *v14; // [esp-4h] [ebp-14h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-10h]
  unsigned int v16; // [esp+4h] [ebp-Ch]
  int v17; // [esp+Ch] [ebp-4h]

  if ( wcslen(a2) < a3 )
    return -2147024809;
  if ( a3 )
  {
    v7 = operator new[](2 * (a3 + 1));
    if ( v7 )
    {
      v8 = StringCchCopyNW(a2, a3, v15, v16);
      if ( v8 < 0 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v7);
      }
      else
      {
        v17 = 1;
        if ( !*a5 && _wcsstr((const wchar_t *)v7, L"%1!s!") )
        {
          v17 = 2;
          *a5 = 1;
        }
        v9 = a4;
        *((_DWORD *)this + 2 * a4 + 39) = v17;
        if ( *((_DWORD *)this + 2 * a4 + 40) )
        {
          v13 = (void *)*((_DWORD *)this + 2 * a4 + 40);
          v10 = GetProcessHeap();
          HeapFree(v10, 0, v13);
          v9 = a4;
        }
        *((_DWORD *)this + 2 * v9 + 40) = v7;
      }
    }
    else
    {
      return -2147024882;
    }
  }
  else
  {
    *((_DWORD *)this + 2 * a4 + 39) = 0;
    if ( *((_DWORD *)this + 2 * a4 + 40) )
    {
      v14 = (void *)*((_DWORD *)this + 2 * a4 + 40);
      v12 = GetProcessHeap();
      HeapFree(v12, 0, v14);
    }
    *((_DWORD *)this + 2 * a4 + 40) = 0;
    return 1;
  }
  return v8;
}
