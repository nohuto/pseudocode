/*
 * XREFs of _EnsureRealizedBatch@16 @ 0x69B97F5E
 * Callers:
 *     ?GetItemArray@CItemStore@@UAGJPAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2ABU_GUID@@PAPAX@Z @ 0x69B96280 (-GetItemArray@CItemStore@@UAGJPAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2ABU_GUID.c)
 *     _EnsureRealizedItem@16 @ 0x69B980C7 (_EnsureRealizedItem@16.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsItemRealized@@YGHPAUIItemRealizer@@PAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69B96AC1 (-IsItemRealized@@YGHPAUIItemRealizer@@PAUIItemStore@@PBUtagITEMKEY@@@Z.c)
 */

int __fastcall EnsureRealizedBatch(int a1, int a2, int a3, unsigned int a4)
{
  signed int v4; // ebx
  int v5; // edi
  unsigned int v6; // edx
  struct IItemStore *v8; // [esp+0h] [ebp-34h]
  const struct tagITEMKEY *v9; // [esp+4h] [ebp-30h]
  void *v12; // [esp+18h] [ebp-1Ch] BYREF
  unsigned int v13[2]; // [esp+1Ch] [ebp-18h] BYREF
  unsigned int v14; // [esp+24h] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-Ch] BYREF
  unsigned int v16; // [esp+2Ch] [ebp-8h] BYREF

  v4 = 0;
  v16 = a4;
  v5 = 0;
  if ( a1 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, int, int, unsigned int, void **))(*(_DWORD *)a1 + 16))(
           *(_DWORD *)(*(_DWORD *)a1 + 16),
           a1,
           a2,
           a3,
           v16,
           &v12);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v12 + 12))(
             *(_DWORD *)(*(_DWORD *)v12 + 12),
             v12,
             &v14);
      if ( v5 >= 0 )
      {
        v6 = 0;
        v16 = 0;
        do
        {
          if ( v6 >= v14 )
            break;
          v15 = 0;
          v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *, int *))(*(_DWORD *)v12 + 16))(
                 *(_DWORD *)(*(_DWORD *)v12 + 16),
                 v12,
                 v6,
                 v13,
                 &v15);
          if ( v5 >= 0 )
            v5 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int, _DWORD, _DWORD))(*(_DWORD *)a2 + 76))(
                   *(_DWORD *)(*(_DWORD *)a2 + 76),
                   a2,
                   v13,
                   v15,
                   0,
                   0);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v15);
          v6 = ++v16;
        }
        while ( v5 >= 0 );
        if ( v5 >= 0 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a3 + 12))(
                 *(_DWORD *)(*(_DWORD *)a3 + 12),
                 a3,
                 &v16);
          while ( v5 >= 0 && v4 < (int)v16 )
          {
            v5 = (*(int (__thiscall **)(_DWORD, int, signed int, unsigned int *))(*(_DWORD *)a3 + 16))(
                   *(_DWORD *)(*(_DWORD *)a3 + 16),
                   a3,
                   v4,
                   v13);
            if ( v5 >= 0 )
              v5 = IsItemRealized(a2, a1, (struct IItemRealizer *)v13, v8, v9) != 0 ? 0 : -2147467259;
            ++v4;
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
  }
  return v5;
}
