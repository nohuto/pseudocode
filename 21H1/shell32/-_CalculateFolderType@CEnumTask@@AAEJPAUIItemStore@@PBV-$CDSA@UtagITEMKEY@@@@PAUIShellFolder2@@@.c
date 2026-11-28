/*
 * XREFs of ?_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@Z @ 0x69C2A589
 * Callers:
 *     ?_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2A8CC (-_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x69C2B85C (-_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFolderTypeFromItems@@YG?AU_GUID@@PAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z @ 0x69A59D2E (-GetFolderTypeFromItems@@YG-AU_GUID@@PAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z.c)
 *     ??$FolderCalculatedTypeAndItemCount@AAPAUIShellFolder2@@AAU_GUID@@H@FileExplorerTelemetry@@SGXAAPAUIShellFolder2@@AAU_GUID@@$$QAH@Z @ 0x69C27344 (--$FolderCalculatedTypeAndItemCount@AAPAUIShellFolder2@@AAU_GUID@@H@FileExplorerTelemetry@@SGXAA.c)
 *     ?_ShouldQuit@CEnumTask@@AAEJXZ @ 0x69C2C05B (-_ShouldQuit@CEnumTask@@AAEJXZ.c)
 */

int __thiscall CEnumTask::_CalculateFolderType(CEnumTask *this, int a2, HDSA *a3, IUnknown *punk)
{
  CEnumTask *v4; // eax
  int v5; // ecx
  HDSA *v6; // ebx
  unsigned int *FolderTypeFromItems; // esi
  _DWORD *v8; // edx
  HDSA *v9; // eax
  HDSA **v10; // eax
  HDSA *v12; // [esp+10h] [ebp-30h] BYREF
  CEnumTask *v13; // [esp+14h] [ebp-2Ch]
  int v14; // [esp+18h] [ebp-28h]
  int v15; // [esp+1Ch] [ebp-24h]
  unsigned int v16; // [esp+20h] [ebp-20h]
  unsigned int v17; // [esp+24h] [ebp-1Ch]
  unsigned int v18[4]; // [esp+28h] [ebp-18h] BYREF
  struct IUnknown *v19; // [esp+38h] [ebp-8h] BYREF

  v4 = this;
  v5 = *((_DWORD *)this + 24);
  v13 = v4;
  v12 = a3;
  v19 = punk;
  if ( (v5 & 2) != 0 )
  {
    v6 = 0;
    if ( *a3 )
    {
      *((_DWORD *)v4 + 24) = v5 & 0xFFFFFFFD;
      FolderTypeFromItems = GetFolderTypeFromItems(a2, a3, v18, punk);
      v8 = (_DWORD *)((char *)v13 + 104);
      v9 = v12;
      v14 = *FolderTypeFromItems++;
      v15 = *FolderTypeFromItems++;
      v16 = *FolderTypeFromItems;
      v17 = FolderTypeFromItems[1];
      *((_DWORD *)v13 + 26) = v14;
      v8[1] = v15;
      v8[2] = v16;
      v8[3] = v17;
      v10 = (HDSA **)*v9;
      if ( v10 )
        v6 = *v10;
      v12 = v6;
      FileExplorerTelemetry::FolderCalculatedTypeAndItemCount<IShellFolder2 * &,_GUID &,int>(
        &v19,
        v8,
        (unsigned int *)&v12);
      v4 = v13;
    }
  }
  return CEnumTask::_ShouldQuit(v4);
}
