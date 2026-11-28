/*
 * XREFs of GetAvailableDisplayInformationFromAdapterInfoList @ 0x69CFC6EE
 * Callers:
 *     ?GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x69CFC7E0 (-GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x699721CB (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     IsTargetMiracastDevice @ 0x69D008B2 (IsTargetMiracastDevice.c)
 */

HLOCAL __fastcall GetAvailableDisplayInformationFromAdapterInfoList(
        void *a1,
        _BYTE *a2,
        _BYTE *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  int v5; // ebx
  HDSA *v6; // ecx
  int v7; // edi
  int v8; // ebx
  void *v9; // ecx
  HDSA *v10; // ecx
  _BYTE *v11; // esi
  char v12; // al
  _BYTE *v13; // ecx
  int v16; // [esp+14h] [ebp-1Ch]
  _DWORD *ItemPtr; // [esp+18h] [ebp-18h]
  void *v18; // [esp+20h] [ebp-10h]
  _DWORD v19[3]; // [esp+24h] [ebp-Ch] BYREF

  v18 = a1;
  *a2 = 0;
  v5 = 0;
  v19[0] = 0;
  v19[1] = 0;
  *a3 = 0;
  v19[2] = 0;
  v16 = 0;
  *a4 = 0;
  *a5 = 0;
LABEL_2:
  if ( v5 < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(a1) )
  {
    v7 = 0;
    ItemPtr = g_pfn_DSA_GetItemPtr(*v6, v5);
    v8 = 0;
    v9 = ItemPtr + 3;
    while ( 1 )
    {
      if ( v8 >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v9) )
      {
        a1 = v18;
        v5 = ++v16;
        goto LABEL_2;
      }
      v11 = g_pfn_DSA_GetItemPtr(*v10, v8);
      if ( (unsigned __int8)IsTargetMiracastDevice(*ItemPtr, ItemPtr[1]) )
      {
        *a3 = v11[16];
        v12 = v11[8];
        v13 = a4;
LABEL_11:
        *v13 = v12;
        goto LABEL_14;
      }
      if ( v11[8] )
        goto LABEL_10;
      if ( v11[16] )
      {
        if ( !v11[17] )
        {
LABEL_10:
          v13 = a2;
          v12 = ++v7 > 1;
          goto LABEL_11;
        }
      }
      else if ( !v11[17] )
      {
        goto LABEL_14;
      }
      *a5 = 1;
LABEL_14:
      v9 = ItemPtr + 3;
      ++v8;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(v19);
}
