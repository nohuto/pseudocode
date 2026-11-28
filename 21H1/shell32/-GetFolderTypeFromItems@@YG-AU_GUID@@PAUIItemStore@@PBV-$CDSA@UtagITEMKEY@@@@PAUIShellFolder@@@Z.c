/*
 * XREFs of ?GetFolderTypeFromItems@@YG?AU_GUID@@PAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z @ 0x69A59D2E
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@Z @ 0x69C2A589 (-_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsOS_OS_SERVERADMINUI@@YGHXZ @ 0x698F30C8 (-IsOS_OS_SERVERADMINUI@@YGHXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPerceivedType@@YG?AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A5A1BB (-GetPerceivedType@@YG-AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     _ShouldUseStorageProviderViews@4 @ 0x69A5C04E (_ShouldUseStorageProviderViews@4.c)
 */

unsigned int *__fastcall GetFolderTypeFromItems(int a1, HDSA *a2, unsigned int *a3, IUnknown *punk)
{
  char v4; // bl
  const GUID *v5; // esi
  unsigned __int16 *p_Data2; // esi
  HDSA *v7; // esi
  int v8; // ebx
  const GUID *v9; // esi
  unsigned int v10; // edi
  int v11; // eax
  PVOID ItemPtr; // eax
  const ITEMIDLIST *v13; // eax
  enum tagPERCEIVED PerceivedType; // eax
  int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // eax
  int v18; // ecx
  unsigned __int16 *v19; // esi
  LPITEMIDLIST v20; // ecx
  struct IShellFolder *v22; // [esp+0h] [ebp-60h]
  unsigned int *v23; // [esp+4h] [ebp-5Ch]
  unsigned int Data1; // [esp+10h] [ebp-50h]
  unsigned int v25; // [esp+14h] [ebp-4Ch]
  unsigned int v26; // [esp+18h] [ebp-48h]
  unsigned int v27; // [esp+1Ch] [ebp-44h]
  int v30; // [esp+28h] [ebp-38h]
  struct IShellFolder v31; // [esp+2Ch] [ebp-34h] BYREF
  IShellFolder *v32; // [esp+30h] [ebp-30h]
  char v33; // [esp+37h] [ebp-29h]
  LPITEMIDLIST ppidl; // [esp+38h] [ebp-28h] BYREF
  void *v35; // [esp+3Ch] [ebp-24h] BYREF
  int v36; // [esp+40h] [ebp-20h]
  PWSTR ppszName; // [esp+44h] [ebp-1Ch] BYREF
  int v38; // [esp+48h] [ebp-18h]
  int v39; // [esp+4Ch] [ebp-14h]
  int v40; // [esp+5Ch] [ebp-4h]

  v4 = 0;
  ppidl = 0;
  v32 = (IShellFolder *)punk;
  v33 = 0;
  v40 = 0;
  if ( SHGetIDListFromObject(punk, &ppidl) < 0 )
    goto LABEL_5;
  ppszName = 0;
  v38 = 0;
  v39 = 0;
  LOBYTE(v40) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszName);
  v38 = -1;
  v39 = -1;
  if ( SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName) >= 0 )
  {
    v4 = ShouldUseStorageProviderViews((unsigned int)ppszName);
    v33 = v4;
  }
  LOBYTE(v40) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszName);
  LOBYTE(v40) = 0;
  v5 = &FOLDERTYPEID_StorageProviderGeneric;
  if ( !v4 )
LABEL_5:
    v5 = &FOLDERTYPEID_Generic;
  Data1 = v5->Data1;
  p_Data2 = &v5->Data2;
  v25 = *(_DWORD *)p_Data2;
  p_Data2 += 2;
  v26 = *(_DWORD *)p_Data2;
  v27 = *((_DWORD *)p_Data2 + 1);
  v7 = a2;
  if ( *a2 )
    v8 = *(_DWORD *)*a2;
  else
    v8 = 0;
  if ( v8 > 0 )
  {
    if ( IsOS_OS_SERVERADMINUI() )
    {
      v9 = &FOLDERTYPEID_Documents;
LABEL_31:
      Data1 = v9->Data1;
      v19 = &v9->Data2;
      v25 = *(_DWORD *)v19;
      v19 += 2;
      v26 = *(_DWORD *)v19;
      v27 = *((_DWORD *)v19 + 1);
      goto LABEL_32;
    }
    v36 = 0;
    ppszName = 0;
    v38 = 0;
    v39 = 0;
    v10 = 0;
    v11 = 0;
    v30 = 0;
    do
    {
      if ( v10 >= 0x64 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*v7, v11);
      v35 = 0;
      LOBYTE(v40) = 3;
      if ( (*(int (__thiscall **)(_DWORD, int, PVOID, IShellFolder *, _DWORD, GUID *, void **))(*(_DWORD *)a1 + 32))(
             *(_DWORD *)(*(_DWORD *)a1 + 32),
             a1,
             ItemPtr,
             v32,
             0,
             &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             &v35) >= 0 )
      {
        v13 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v35 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v35 + 12),
                                    v35);
        v31.lpVtbl = 0;
        _GetAttributesFromFolderAndIDList(
          v13,
          v32,
          &v31,
          (IShellFolder *)0x20000000,
          (struct IBindCtx *)&v31,
          (unsigned int)v22,
          v23);
        if ( !v31.lpVtbl )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v35 + 12))(*(_DWORD *)(*(_DWORD *)v35 + 12), v35);
          PerceivedType = GetPerceivedType(v22, (const struct _ITEMID_CHILD *)v23);
          v15 = 0;
          v16 = 0;
          while ( dword_698269B8[v16] != PerceivedType )
          {
            v16 += 3;
            ++v15;
            if ( v16 >= 12 )
              goto LABEL_21;
          }
          ++*(&v36 + v15);
        }
LABEL_21:
        ++v10;
      }
      LOBYTE(v40) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v35);
      v7 = a2;
      v11 = v30 + 1;
      v30 = v11;
    }
    while ( v11 < v8 );
    if ( v10 )
    {
      v17 = MulDiv(v10, 3, 5);
      v18 = 0;
      while ( *(&v36 + v18) < v17 )
      {
        if ( (unsigned int)++v18 >= 4 )
          goto LABEL_32;
      }
      if ( v33 )
        v9 = *(&off_698269C0 + 3 * v18);
      else
        v9 = off_698269BC[3 * v18];
      goto LABEL_31;
    }
  }
LABEL_32:
  *a3 = Data1;
  a3[1] = v25;
  a3[2] = v26;
  a3[3] = v27;
  v40 = 4;
  v20 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v20);
  return a3;
}
