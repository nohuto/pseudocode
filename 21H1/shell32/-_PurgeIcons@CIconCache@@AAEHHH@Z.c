/*
 * XREFs of ?_PurgeIcons@CIconCache@@AAEHHH@Z @ 0x69AA6217
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QAEHXZ @ 0x6995B9D3 (-AgeAndPrune@CIconCache@@QAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IsExemptFromPurging@@YG_NH@Z @ 0x699777F2 (-IsExemptFromPurging@@YG_NH@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z @ 0x69AA5C76 (-Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z.c)
 *     ?_BlindPurgeSystemIcon@@YGXH@Z @ 0x69AA617E (-_BlindPurgeSystemIcon@@YGXH@Z.c)
 *     _ResetFileClassIcon@4 @ 0x69C0DD21 (_ResetFileClassIcon@4.c)
 */

int __thiscall CIconCache::_PurgeIcons(CIconCache *this, int a2, int a3)
{
  CIconCache *v3; // esi
  int v4; // ebx
  char *v5; // edi
  struct _DSA *v6; // eax
  int v7; // ecx
  RECOVERY_ENTRY *ItemPtr; // eax
  int i; // ebx
  int v10; // eax
  int v11; // eax
  _DWORD *v12; // eax
  RECOVERY_ENTRY *v14; // [esp+10h] [ebp-10h]
  int StockImageIndex; // [esp+14h] [ebp-Ch]
  int v17; // [esp+1Ch] [ebp-4h]

  v3 = this;
  StockImageIndex = Shell_GetStockImageIndex();
  v4 = 0;
  v17 = 0;
  v5 = *(char **)Global_WindowsStorage_iLastSysIcon();
  while ( 1 )
  {
    v6 = (struct _DSA *)*((_DWORD *)v3 + 5);
    ++v5;
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( (int)v5 >= v7 || v4 >= a3 )
      return v4;
    ItemPtr = (RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(v6, (int)v5);
    v14 = ItemPtr;
    if ( (!*((_WORD *)ItemPtr + 1) || a2) && (*(_BYTE *)ItemPtr & 3) != 0 )
    {
      for ( i = 0; i < 24; i += 4 )
      {
        v10 = Global_WindowsStorage_Untyped_rgshil();
        v11 = (*(int (__thiscall **)(_DWORD, _DWORD, char *, char *, int))(**(_DWORD **)(i + v10) + 152))(
                *(_DWORD *)(**(_DWORD **)(i + v10) + 152),
                *(_DWORD *)(i + v10),
                v5,
                v5,
                8);
        if ( v11 >= 0 && (__int16)v11 > 0 )
          goto LABEL_18;
      }
      if ( (char *)StockImageIndex == v5 )
      {
LABEL_18:
        v3 = this;
        v4 = v17;
        continue;
      }
      ResetFileClassIcon(v5);
      if ( !IsExemptFromPurging(v5) )
        _BlindPurgeSystemIcon(v5);
      v3 = this;
      RECOVERY_ENTRY::Destruct(v14, *((struct _HashTable ***)this + 7));
      v12 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), (int)v5);
      v4 = ++v17;
      *(_WORD *)v12 = 0;
      v12[2] = *((_DWORD *)this + 6);
      *((_DWORD *)this + 6) = v5;
    }
  }
}
