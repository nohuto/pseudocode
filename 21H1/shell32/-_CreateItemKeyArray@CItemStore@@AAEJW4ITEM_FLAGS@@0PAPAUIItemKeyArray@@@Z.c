/*
 * XREFs of ?_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z @ 0x69B97B29
 * Callers:
 *     ?GetItemArray@CItemStore@@UAGJPAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2ABU_GUID@@PAPAX@Z @ 0x69B96280 (-GetItemArray@CItemStore@@UAGJPAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2ABU_GUID.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z @ 0x69AC30E9 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z.c)
 *     ?CreateItemKeyArray@@YGJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z @ 0x69AC310C (-CreateItemKeyArray@@YGJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __thiscall CItemStore::_CreateItemKeyArray(void *this, int a2, int a3, void **a4)
{
  void *v4; // ebx
  int appended; // esi
  int v6; // edi
  const struct ITEMENTRY *ItemPtr; // ebx
  CItemStore *v8; // ecx
  int *v9; // eax
  int v10; // eax
  int v11; // edi
  const struct ITEMENTRY *v12; // eax
  CItemStore *v13; // ecx
  int v14; // edx
  int v17; // [esp+14h] [ebp-18h]
  HDSA v18; // [esp+18h] [ebp-14h] BYREF
  int pitem; // [esp+1Ch] [ebp-10h] BYREF
  int v20; // [esp+20h] [ebp-Ch]

  v18 = 0;
  *a4 = 0;
  v4 = this;
  if ( !CDSA_Base<tagITEMKEY>::Create(&v18, 128) )
    return -2147024882;
  appended = 0;
  if ( ((unsigned __int8)a3 & (unsigned __int8)a2 & 4) != 0 )
  {
    v6 = *((_DWORD *)v4 + 10);
    do
    {
      if ( v6 == -1 )
        break;
      ItemPtr = (const struct ITEMENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)v4 + 7), v6);
      if ( CItemStore::_IsValid(v8, ItemPtr) && (a2 & *((_DWORD *)ItemPtr + 2)) == a3 )
      {
        v20 = *((_DWORD *)ItemPtr + 11);
        pitem = v6;
        appended = CDSA_Base<tagITEMKEY>::AppendItem(&v18, &pitem, 0);
      }
      v6 = *((_DWORD *)ItemPtr + 9);
      v4 = this;
    }
    while ( appended >= 0 );
  }
  else
  {
    v9 = (int *)*((_DWORD *)v4 + 7);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v17 = v10;
    v11 = 0;
    do
    {
      if ( v11 >= v10 )
        break;
      v12 = (const struct ITEMENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)v4 + 7), v11);
      if ( CItemStore::_IsValid(v13, v12) && (a2 & *(_DWORD *)(v14 + 8)) == a3 )
      {
        v20 = *(_DWORD *)(v14 + 44);
        pitem = v11;
        appended = CDSA_Base<tagITEMKEY>::AppendItem(&v18, &pitem, 0);
      }
      v10 = v17;
      ++v11;
    }
    while ( appended >= 0 );
  }
  if ( appended >= 0 )
    appended = CreateItemKeyArray((int)&v18, 1, a4);
  CDSA_Base<tagITEMKEY>::Destroy(&v18);
  return appended;
}
