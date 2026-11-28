/*
 * XREFs of ?s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z @ 0x69CFA22B
 * Callers:
 *     ?GetSlideshow@CModifiedState@@QAEJPAPAUIShellItemArray@@@Z @ 0x69C8893D (-GetSlideshow@CModifiedState@@QAEJPAPAUIShellItemArray@@@Z.c)
 *     ?GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7976 (-GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z.c)
 *     ?GetSlideshow@CSlideshowWorker@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7A10 (-GetSlideshow@CSlideshowWorker@@QAEJPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetSpecificFile@CFileSource@@QAEJKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CF96B1 (-GetSpecificFile@CFileSource@@QAEJKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __usercall CFileSource::s_ConvertToShellItemArray@<eax>(IShellItemArray **a1@<edx>, int a2@<ecx>, int a3@<esi>)
{
  HRESULT v4; // edi
  UINT **v5; // eax
  UINT v6; // esi
  struct _ITEMIDLIST_ABSOLUTE **v7; // eax
  struct _ITEMIDLIST_ABSOLUTE **v8; // ebx
  int SpecificFile; // edi
  struct _ITEMIDLIST_ABSOLUTE **v10; // ecx
  unsigned int v11; // eax
  UINT i; // edi
  HANDLE ProcessHeap; // eax
  const ITEMIDLIST *v14; // eax
  size_t v16; // [esp-8h] [ebp-24h]
  LPVOID lpMem; // [esp+10h] [ebp-Ch] BYREF
  size_t Size; // [esp+14h] [ebp-8h]

  v4 = -2147024809;
  *a1 = 0;
  if ( a2 )
  {
    v5 = *(UINT ***)(a2 + 8);
    HIDWORD(v16) = a3;
    if ( v5 && *v5 )
      v6 = **v5;
    else
      v6 = 0;
    if ( v6 )
    {
      LODWORD(Size) = (unsigned __int64)v6 >> 30 != 0 ? -1 : 4 * v6;
      v7 = (struct _ITEMIDLIST_ABSOLUTE **)operator new[](4 * v6);
      v8 = v7;
      lpMem = v7;
      if ( v7 )
      {
        LODWORD(v16) = Size;
        memset(v7, 0, v16);
      }
      else
      {
        v8 = 0;
        lpMem = 0;
      }
      if ( v8 )
      {
        SpecificFile = 0;
        v10 = v8;
        v11 = 0;
        Size = (unsigned int)v8;
        do
        {
          if ( v11 >= v6 )
            break;
          SpecificFile = CFileSource::GetSpecificFile((HDPA **)a2, v11, v10);
          v10 = (struct _ITEMIDLIST_ABSOLUTE **)(Size + 4);
          v11 = HIDWORD(Size) + 1;
          LODWORD(Size) = Size + 4;
          ++HIDWORD(Size);
        }
        while ( SpecificFile >= 0 );
        HIDWORD(Size) = SpecificFile;
        if ( SpecificFile >= 0 )
          HIDWORD(Size) = STORAGE_SHCreateShellItemArrayFromIDLists(v6, (LPCITEMIDLIST *)lpMem, a1);
        for ( i = 0; i < v6; ++i )
          CoTaskMemFree(*((LPVOID *)lpMem + i));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, lpMem);
        return HIDWORD(Size);
      }
      else
      {
        return -2147024882;
      }
    }
    else
    {
      v14 = ILClone(*(LPCITEMIDLIST *)(a2 + 4));
      v4 = SHCreateItemFromIDList(v14, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &lpMem);
      if ( v4 >= 0 )
      {
        v4 = STORAGE_SHCreateShellItemArrayFromShellItem(
               (IShellItem *)lpMem,
               &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)a1);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)lpMem + 8))(*(_DWORD *)(*(_DWORD *)lpMem + 8), lpMem);
      }
    }
  }
  return v4;
}
