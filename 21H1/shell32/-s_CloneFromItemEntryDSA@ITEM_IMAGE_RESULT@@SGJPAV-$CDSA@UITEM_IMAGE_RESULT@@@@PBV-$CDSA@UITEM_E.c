/*
 * XREFs of ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SGJPAV?$CDSA@UITEM_IMAGE_RESULT@@@@PBV?$CDSA@UITEM_ENTRY@@@@PAVCThumbnailLookupTable@@@Z @ 0x69B0C55F
 * Callers:
 *     ?Initialize@CImagePrefetchWorkItem@@AAEJABUIMAGE_PREFETCH_PARAMS@@@Z @ 0x69B0B45F (-Initialize@CImagePrefetchWorkItem@@AAEJABUIMAGE_PREFETCH_PARAMS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSystemIcon@CThumbnailLookupTable@@QAEJHPAH@Z @ 0x69AC897D (-GetSystemIcon@CThumbnailLookupTable@@QAEJHPAH@Z.c)
 *     ?IsTempSystemIcon@CThumbnailLookupTable@@QAE_NH@Z @ 0x69AC8ADD (-IsTempSystemIcon@CThumbnailLookupTable@@QAE_NH@Z.c)
 */

int __fastcall ITEM_IMAGE_RESULT::s_CloneFromItemEntryDSA(HDSA *a1, HDSA *a2, CThumbnailLookupTable *a3)
{
  int SystemIcon; // edi
  int v5; // ebx
  HDSA v6; // eax
  int v7; // eax
  PVOID ItemPtr; // eax
  int v12; // [esp+18h] [ebp-2Ch]
  int pitem; // [esp+1Ch] [ebp-28h] BYREF
  void *v14; // [esp+20h] [ebp-24h]
  void *v15; // [esp+24h] [ebp-20h]
  int v16; // [esp+28h] [ebp-1Ch]
  int v17; // [esp+2Ch] [ebp-18h]
  bool IsTempSystemIcon; // [esp+30h] [ebp-14h]
  int v19[3]; // [esp+34h] [ebp-10h] BYREF

  SystemIcon = 0;
  if ( *a2 )
    v5 = *(_DWORD *)*a2;
  else
    v5 = 0;
  if ( v5 > 0 )
  {
    v6 = DSA_Create(36, v5);
    *a1 = v6;
    if ( v6 )
    {
      v7 = 0;
      v12 = 0;
      do
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*a2, v7);
        pitem = *(_DWORD *)ItemPtr;
        v14 = (void *)*((_DWORD *)ItemPtr + 1);
        v15 = (void *)*((_DWORD *)ItemPtr + 2);
        v16 = *((_DWORD *)ItemPtr + 3);
        v19[0] = -1;
        v19[1] = 0;
        v19[2] = 0;
        v17 = 0;
        IsTempSystemIcon = 1;
        IsTempSystemIcon = CThumbnailLookupTable::IsTempSystemIcon(a3, pitem);
        SystemIcon = CThumbnailLookupTable::GetSystemIcon(a3, pitem, v19);
        if ( SystemIcon >= 0 )
        {
          SystemIcon = g_pfn_DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
          if ( SystemIcon >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 4))(*(_DWORD *)(*(_DWORD *)v14 + 4), v14);
            if ( v15 )
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 4))(*(_DWORD *)(*(_DWORD *)v15 + 4), v15);
          }
        }
        v7 = v12 + 1;
        v12 = v7;
      }
      while ( v7 < v5 );
    }
    else
    {
      return -2147024882;
    }
  }
  return SystemIcon;
}
