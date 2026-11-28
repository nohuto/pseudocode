/*
 * XREFs of ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z @ 0x6991BE92 (-AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z.c)
 *     _SHAddSparseIcon@12 @ 0x69AA6645 (_SHAddSparseIcon@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEHPBGHIPAPAURECOVERY_ENTRY@@@Z @ 0x6991BCEE (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEHPBGHIPAPAURECOVERY_ENTRY@@@.c)
 *     ?_GetFreeImage@CIconCache@@AAEHXZ @ 0x6991BD5D (-_GetFreeImage@CIconCache@@AAEHXZ.c)
 *     ?CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z @ 0x6991E5D1 (-CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z.c)
 *     _GetThreadIconCache@8 @ 0x6991ECC6 (_GetThreadIconCache@8.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z @ 0x6991F460 (-_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z.c)
 *     ?LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z @ 0x6991F8AA (-LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _DSA_SetItem@12 @ 0x699598D0 (_DSA_SetItem@12.c)
 *     ?RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z @ 0x699671C3 (-RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z @ 0x69AA5C76 (-Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z.c)
 */

int __thiscall CIconCache::AddSparseIcon(
        CIconCache *this,
        const struct ADDICONSINFO *a2,
        int a3,
        const unsigned __int16 *(__stdcall *a4)(struct _HashTable **, const unsigned __int16 *),
        int a5,
        unsigned __int16 a6)
{
  CIconCache *v6; // esi
  LPITEMIDLIST v7; // ecx
  int FreeImage; // edi
  const struct ADDICONSINFO *v9; // edi
  int v11; // esi
  int v12; // eax
  unsigned int v13; // eax
  struct _HashTable **v14; // [esp+14h] [ebp-48h]
  int v15; // [esp+14h] [ebp-48h]
  unsigned __int16 *v16; // [esp+18h] [ebp-44h]
  HBITMAP *v17; // [esp+18h] [ebp-44h]
  int StackCookie; // [esp+1Ch] [ebp-40h]
  const struct ADDICONSINFO *StackCookie_4; // [esp+20h] [ebp-3Ch]
  int v20; // [esp+24h] [ebp-38h]
  HGDIOBJ ho; // [esp+28h] [ebp-34h] BYREF
  int v22; // [esp+2Ch] [ebp-30h]
  void (__thiscall *v23)(_DWORD, void *, int, int, int, int, _DWORD, HGDIOBJ); // [esp+30h] [ebp-2Ch]
  CIconCache *v24; // [esp+34h] [ebp-28h]
  int pitem; // [esp+38h] [ebp-24h] BYREF
  ITEMIDLIST *v26; // [esp+3Ch] [ebp-20h]
  int v27; // [esp+40h] [ebp-1Ch]
  void *v28; // [esp+44h] [ebp-18h]
  int v29; // [esp+48h] [ebp-14h]
  int v30; // [esp+4Ch] [ebp-10h]
  int v31; // [esp+50h] [ebp-Ch]
  int v32; // [esp+54h] [ebp-8h]

  StackCookie_4 = a2;
  v6 = this;
  v24 = this;
  if ( (a6 & 3) != 1 || *(_WORD *)a4 )
  {
    v20 = -1;
    v22 = 1;
    v26 = 0;
    v27 = 0;
    pitem = a6;
    switch ( a6 & 3 )
    {
      case 1:
        v27 = a5;
        v7 = (LPITEMIDLIST)LowercaseHashItem(a4, v14, v16);
        v26 = v7;
        if ( v7 != *((LPITEMIDLIST *)v6 + 8) )
          goto LABEL_5;
        CIconCache::RedirectShell32Icon(v6, (struct RECOVERY_ENTRY *)&pitem);
        break;
      case 2:
        HIWORD(v27) = a5;
        v13 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)v14, (unsigned int *)v16);
        if ( v13 < 0x10000 )
        {
          LOWORD(v27) = v13;
          v7 = ILClone((LPCITEMIDLIST)a4);
          v26 = v7;
LABEL_5:
          if ( !v7 )
            goto LABEL_32;
          goto LABEL_6;
        }
        break;
      case 3:
        v7 = v26;
LABEL_6:
        if ( !v7
          || (v20 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
                      (struct _DSA **)v6 + 5,
                      v7,
                      v27,
                      (unsigned __int16)pitem,
                      (int)v7),
              v20 < 0) )
        {
          FreeImage = CIconCache::_GetFreeImage(v6);
          v20 = FreeImage;
          if ( FreeImage < 0 )
            goto LABEL_32;
          DSA_SetItem(*((HDSA *)v6 + 5), FreeImage, &pitem);
          v22 = 0;
        }
        if ( a3 )
        {
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v32 = 0;
          if ( (pitem & 3) != 0
            && (pitem & 3u) <= 2
            && _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v14, (struct WTS_THUMBNAILID *)v16) >= 0 )
          {
            v9 = a2;
            if ( *(_QWORD *)a2 )
            {
              if ( GetThreadIconCache() >= 0 )
              {
                v11 = 24;
                StackCookie = 24;
                do
                {
                  if ( *(_DWORD *)v9 )
                  {
                    Global_WindowsStorage_Untyped_rgshil();
                    if ( CreateBitmapFromIconWithAlpha((HICON)&ho, v15, v17) >= 0 )
                    {
                      v23 = *(void (__thiscall **)(_DWORD, void *, int, int, int, int, _DWORD, HGDIOBJ))(*(_DWORD *)v28 + 12);
                      v12 = Global_WindowsStorage_Untyped_rgshil();
                      v23(v23, v28, v29, v30, v31, v32, *(_DWORD *)(v11 + v12), ho);
                      DeleteObject(ho);
                      v9 = StackCookie_4;
                      v11 = StackCookie;
                    }
                  }
                  v11 += 8;
                  v9 = (const struct ADDICONSINFO *)((char *)v9 + 4);
                  StackCookie = v11;
                  StackCookie_4 = v9;
                }
                while ( v11 <= 32 );
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
                v6 = v24;
              }
            }
          }
        }
        goto LABEL_15;
      default:
LABEL_15:
        if ( !v22 )
          return v20;
LABEL_32:
        RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&pitem, *((struct _HashTable ***)v6 + 7));
        return v20;
    }
    v7 = v26;
    goto LABEL_5;
  }
  return -1;
}
