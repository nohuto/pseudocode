/*
 * XREFs of ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF
 * Callers:
 *     ?_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z @ 0x6995ED33 (-_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHAddIconsToCache@4 @ 0x698EE346 (_SHAddIconsToCache@4.c)
 *     _AddToBackIconTable@8 @ 0x6991BE52 (_AddToBackIconTable@8.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     _LookupBackIconIndex@12 @ 0x6995EFDB (_LookupBackIconIndex@12.c)
 *     ?_DestroyIcons@@YGXPAPAUHICON__@@H@Z @ 0x6995F022 (-_DestroyIcons@@YGXPAPAUHICON__@@H@Z.c)
 *     _IconCache_DoneExtractingIcons@0 @ 0x6995F065 (_IconCache_DoneExtractingIcons@0.c)
 *     ?IExtractIcon_Extract@@YGJPAUIExtractIconW@@PBGIPAPAUHICON__@@2I@Z @ 0x6995F1CE (-IExtractIcon_Extract@@YGJPAUIExtractIconW@@PBGIPAPAUHICON__@@2I@Z.c)
 *     _IconCache_AboutToExtractIcons@0 @ 0x6995F275 (_IconCache_AboutToExtractIcons@0.c)
 *     ?GetIconLocation@CExtractIconBase@@UAGJIPAGIPAHPAI@Z @ 0x6995F380 (-GetIconLocation@CExtractIconBase@@UAGJIPAGIPAHPAI@Z.c)
 *     ?GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z @ 0x6997B430 (-GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_StampIcons@@YGXIPAPAUHICON__@@@Z @ 0x69A74256 (-_StampIcons@@YGXIPAPAUHICON__@@@Z.c)
 */

int __fastcall _GetILIndexGivenPXIcon(HICON *a1, int *a2)
{
  int StockImageIndex; // edi
  CExtractIconBase *v4; // ecx
  int (__stdcall *v5)(CExtractIconBase *__hidden, void *, unsigned __int16 *, unsigned int, int *, unsigned int *); // esi
  int IconLocation; // eax
  WCHAR v7; // dx
  int v8; // esi
  UINT v9; // eax
  int v10; // ecx
  unsigned int v11; // edx
  int v12; // esi
  int v13; // edx
  int v14; // eax
  struct ADDICONSINFO *v15; // esi
  HRESULT IconW; // eax
  __int16 v17; // cx
  int FallbackIcon; // eax
  int v20; // esi
  int v21; // ecx
  int v22; // eax
  HICON v23; // [esp-14h] [ebp-44Ch]
  HICON *v24; // [esp+0h] [ebp-438h]
  HICON *v25; // [esp+0h] [ebp-438h]
  unsigned int v26; // [esp+0h] [ebp-438h]
  const unsigned __int16 *v27; // [esp+4h] [ebp-434h]
  HICON *v28; // [esp+4h] [ebp-434h]
  const unsigned __int16 *v29; // [esp+4h] [ebp-434h]
  int v31; // [esp+10h] [ebp-428h] BYREF
  int v32; // [esp+14h] [ebp-424h]
  int iIndex; // [esp+18h] [ebp-420h] BYREF
  UINT uFlags; // [esp+1Ch] [ebp-41Ch] BYREF
  unsigned __int16 v35[260]; // [esp+20h] [ebp-418h] BYREF
  WCHAR pszIconFile[262]; // [esp+228h] [ebp-210h] BYREF

  iIndex = -1;
  uFlags = 0;
  pszIconFile[0] = 0;
  StockImageIndex = -1;
  v4 = (CExtractIconBase *)*a1;
  v5 = *(int (__stdcall **)(CExtractIconBase *__hidden, void *, unsigned __int16 *, unsigned int, int *, unsigned int *))(*(_DWORD *)v4 + 12);
  v23 = a1[5];
  if ( v5 == CExtractIconBase::GetIconLocation )
    IconLocation = CExtractIconBase::GetIconLocation(v4, v23, pszIconFile, 0x104u, &iIndex, &uFlags);
  else
    IconLocation = ((int (__thiscall *)(int (__stdcall *)(CExtractIconBase *__hidden, void *, unsigned __int16 *, unsigned int, int *, unsigned int *), CExtractIconBase *, HICON, WCHAR *, int, int *, UINT *))v5)(
                     v5,
                     v4,
                     v23,
                     pszIconFile,
                     260,
                     &iIndex,
                     &uFlags);
  v7 = pszIconFile[0];
  v8 = IconLocation;
  v9 = uFlags;
  if ( v8 >= 0 && (uFlags & 8) != 0 && pszIconFile[0] == 42 && !pszIconFile[1] )
  {
    *a2 = iIndex;
    return v8;
  }
  if ( v8 == -2147483638 )
  {
    if ( ((_BYTE)a1[5] & 0x20) != 0 )
      goto LABEL_7;
    v8 = -2147467259;
  }
  if ( v8 < 0 )
    goto LABEL_38;
LABEL_7:
  if ( !pszIconFile[0] )
  {
    v9 = uFlags | 8;
    uFlags |= 8u;
  }
  a1[6] = (HICON)v9;
  a1[3] = (HICON)pszIconFile;
  v10 = iIndex;
  a1[4] = (HICON)iIndex;
  if ( !v8 )
  {
    if ( (v9 & 0x10) != 0 || !v7 )
      goto LABEL_14;
    StockImageIndex = LookupBackIconIndex(pszIconFile, v10, v9);
    if ( StockImageIndex != -1 )
      goto LABEL_24;
  }
  if ( v8 == 1 )
  {
LABEL_38:
    StockImageIndex = Shell_GetStockImageIndex();
    goto LABEL_25;
  }
LABEL_14:
  v11 = (unsigned int)a1[5];
  if ( (v11 & 0x20) != 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, HICON, unsigned int, unsigned __int16 *, int, int *, UINT *))(*(_DWORD *)*a1 + 12))(
           *(_DWORD *)(*(_DWORD *)*a1 + 12),
           *a1,
           v11 | 0x40,
           v35,
           260,
           &iIndex,
           &uFlags)
      || (StockImageIndex = LookupBackIconIndex(v35, iIndex, uFlags), StockImageIndex == -1) )
    {
      StockImageIndex = GetFallbackIcon((struct PXICONPARAMS *)pszIconFile, (unsigned int)v24, v27);
    }
    v8 = -2147483638;
    goto LABEL_25;
  }
  a1[2] = 0;
  a1[1] = 0;
  IconCache_AboutToExtractIcons();
  v12 = Global_WindowsStorage_Untyped_rgshil();
  v13 = *(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil() + 32);
  v14 = *(unsigned __int16 *)(v12 + 24);
  v15 = (struct ADDICONSINFO *)(a1 + 1);
  IconW = IExtractIcon_Extract(
            (struct IExtractIconW *)iIndex,
            a1 + 1,
            (unsigned int)(a1 + 2),
            (HICON *)(v14 | (v13 << 16)),
            v24,
            (unsigned int)v27);
  v17 = uFlags;
  v32 = IconW;
  if ( IconW == 1 && (uFlags & 8) == 0 )
  {
    v20 = Global_WindowsStorage_Untyped_rgshil();
    v21 = *(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil() + 32);
    v22 = *(unsigned __int16 *)(v20 + 24);
    v15 = (struct ADDICONSINFO *)(a1 + 1);
    IconW = SHDefExtractIconW(pszIconFile, iIndex, uFlags, a1 + 1, a1 + 2, v22 | (v21 << 16));
    v17 = uFlags;
    v32 = IconW;
  }
  if ( !*(_DWORD *)v15 )
  {
    IconW = -2147467259;
    v32 = -2147467259;
  }
  if ( !IconW )
  {
    if ( (v17 & 0x3A00) != 0 )
      _StampIcons((unsigned int)v25, v28);
    StockImageIndex = SHAddIconsToCache(v15);
  }
  IconCache_DoneExtractingIcons();
  _DestroyIcons(v25, (int)v28);
  if ( StockImageIndex == -1 )
  {
    FallbackIcon = GetFallbackIcon((struct PXICONPARAMS *)pszIconFile, v26, v29);
    StockImageIndex = FallbackIcon;
    v31 = FallbackIcon;
    if ( v32 >= 0 && FallbackIcon != -1 && pszIconFile[0] && (uFlags & 0x10) == 0 )
    {
      AddToBackIconTable(v15, &v31);
      StockImageIndex = v31;
    }
    v8 = 1;
  }
  else
  {
    v8 = 0;
  }
LABEL_24:
  if ( StockImageIndex < 0 )
    goto LABEL_38;
LABEL_25:
  *a2 = StockImageIndex;
  return v8;
}
