/*
 * XREFs of ?SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z @ 0x6991E35C
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UAGJPAUIImageList2@@H@Z @ 0x6991EE30 (-ForceImagePresent@CSparseCallback@@UAGJPAUIImageList2@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z @ 0x6991E5D1 (-CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z.c)
 *     _GetThreadIconCache@8 @ 0x6991ECC6 (_GetThreadIconCache@8.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z @ 0x6991F460 (-_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z.c)
 *     _AddHashItem@8 @ 0x69920610 (_AddHashItem@8.c)
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CIconCache::SaveIcon(CIconCache *this, int i, int a3, HICON a4)
{
  _RTL_CRITICAL_SECTION *v4; // eax
  int ThreadIconCache; // ebx
  int *ItemPtr; // eax
  char v7; // si
  const WCHAR *v8; // edi
  const WCHAR *FileNameW; // eax
  _RTL_CRITICAL_SECTION *v10; // eax
  _RTL_CRITICAL_SECTION *v11; // eax
  int v12; // ecx
  int v13; // esi
  _RTL_CRITICAL_SECTION *v14; // eax
  struct _DSA *v16; // [esp-8h] [ebp-24Ch]
  const struct _ITEMIDLIST_RELATIVE *v17; // [esp+0h] [ebp-244h]
  int v18; // [esp+0h] [ebp-244h]
  struct _ITEMIDLIST_RELATIVE **v19; // [esp+4h] [ebp-240h]
  HBITMAP *v20; // [esp+4h] [ebp-240h]
  HGDIOBJ ho; // [esp+14h] [ebp-230h] BYREF
  void *v23; // [esp+18h] [ebp-22Ch]
  int v24; // [esp+1Ch] [ebp-228h]
  int v25; // [esp+20h] [ebp-224h]
  int v26; // [esp+24h] [ebp-220h]
  int v27; // [esp+28h] [ebp-21Ch]
  int v28; // [esp+2Ch] [ebp-218h]
  LPVOID pv; // [esp+30h] [ebp-214h]
  int v30; // [esp+34h] [ebp-210h]
  WCHAR DestStr[260]; // [esp+38h] [ebp-20Ch] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v4);
  v28 = 0;
  ThreadIconCache = -2147467259;
  pv = 0;
  v16 = (struct _DSA *)*((_DWORD *)this + 5);
  v30 = 0;
  ItemPtr = (int *)g_pfn_DSA_GetItemPtr(v16, i);
  if ( !ItemPtr )
  {
LABEL_22:
    v7 = v28;
    goto LABEL_7;
  }
  ho = (HGDIOBJ)*((_DWORD *)this + 7);
  ThreadIconCache = 0;
  v28 = *ItemPtr;
  pv = (LPVOID)ItemPtr[1];
  v30 = ItemPtr[2];
  v7 = v28;
  if ( (v28 & 3) != 1 )
  {
    if ( (v28 & 3) != 2 )
      goto LABEL_7;
    ThreadIconCache = SHILClone(v17, v19);
    goto LABEL_22;
  }
  v8 = (const WCHAR *)ItemPtr[1];
  FileNameW = PathFindFileNameW(v8);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    if ( LCMapStringW(0x400u, 0x100u, v8, wcslen(v8) + 1, DestStr, 260) )
      ThreadIconCache = AddHashItem(ho, DestStr);
  }
  else
  {
    ThreadIconCache = AddHashItem(ho, L"shell32.dll");
  }
  pv = (LPVOID)ThreadIconCache;
  ThreadIconCache = ThreadIconCache != 0 ? 0 : -2147024882;
LABEL_7:
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v10);
  if ( ThreadIconCache >= 0 )
  {
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    if ( (v7 & 3) != 0 && (v7 & 3u) <= 2 )
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry(v17, (struct WTS_THUMBNAILID *)v19);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache();
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = CreateBitmapFromIconWithAlpha((HICON)&ho, v18, v20);
          if ( ThreadIconCache >= 0 )
          {
            ThreadIconCache = (*(int (__thiscall **)(_DWORD, void *, int, int, int, int, int, HGDIOBJ))(*(_DWORD *)v23 + 12))(
                                *(_DWORD *)(*(_DWORD *)v23 + 12),
                                v23,
                                v24,
                                v25,
                                v26,
                                v27,
                                a3,
                                ho);
            DeleteObject(ho);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
          v7 = v28;
        }
      }
    }
    else
    {
      ThreadIconCache = -2147467259;
    }
  }
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v11);
  v12 = *((_DWORD *)this + 7);
  v13 = (v7 & 3) - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
      CoTaskMemFree(pv);
  }
  else if ( v12 && pv )
  {
    LookupItemInHashTable(v12, pv, 2);
  }
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v14);
  return ThreadIconCache;
}
