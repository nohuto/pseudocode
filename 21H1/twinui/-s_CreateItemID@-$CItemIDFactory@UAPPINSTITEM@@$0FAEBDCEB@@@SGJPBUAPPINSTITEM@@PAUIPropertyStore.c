/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBUAPPINSTITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x10306137
 * Callers:
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x10305A30 (-_ParseAsBarricadePage@CAppInstanceFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305ADE (-_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305BFE (-_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?s_Alloc@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z @ 0x103060DF (-s_Alloc@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z.c)
 */

int __fastcall CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(_DWORD *a1, _DWORD **a2, int *a3, int a4)
{
  int *v4; // edi
  int v6; // ecx
  int v7; // edi
  int v8; // eax
  int v9; // esi
  void *v10; // eax
  size_t v12; // [esp-4h] [ebp-1Ch]
  int v13; // [esp+Ch] [ebp-Ch] BYREF
  void *Src; // [esp+10h] [ebp-8h] BYREF
  size_t Size; // [esp+14h] [ebp-4h] BYREF

  Src = 0;
  v4 = a3;
  v6 = 0;
  LODWORD(Size) = 0;
  *a3 = 0;
  if ( a2 )
  {
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
           **a2,
           a2,
           &_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
           &v13);
    if ( v7 < 0 )
      return v7;
    v7 = (*(int (__thiscall **)(_DWORD, int, void **, size_t *))(*(_DWORD *)v13 + 20))(
           *(_DWORD *)(*(_DWORD *)v13 + 20),
           v13,
           &Src,
           &Size);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    if ( v7 < 0 )
      return v7;
    v6 = Size;
    v4 = a3;
  }
  v8 = CItemIDFactory<APPINSTITEM,1346449985>::s_Alloc(a4, v6 + 18, (int)v4);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 6) = 1346449985;
    *(_WORD *)(v8 + 10) = Size;
    *(_WORD *)(v8 + 12) = 8;
    if ( a1 )
    {
      *(_DWORD *)(v8 + 14) = *a1;
      *(_DWORD *)(v8 + 18) = a1[1];
    }
    v10 = Src;
    if ( Src )
    {
      LODWORD(v12) = Size;
      memcpy((void *)(v9 + 22), Src, v12);
      v10 = Src;
    }
    *v4 = v9;
    v7 = 0;
  }
  else
  {
    v10 = Src;
    v7 = -2147024882;
  }
  CoTaskMemFree(v10);
  return v7;
}
