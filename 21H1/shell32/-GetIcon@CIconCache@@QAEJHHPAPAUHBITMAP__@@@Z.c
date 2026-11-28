/*
 * XREFs of ?GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z @ 0x6991EF79
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UAGJPAUIImageList2@@H@Z @ 0x6991EE30 (-ForceImagePresent@CSparseCallback@@UAGJPAUIImageList2@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x6991EDE1 (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 *     ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x6991F2EB (-_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z @ 0x6991F460 (-_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z.c)
 *     _AddHashItem@8 @ 0x69920610 (_AddHashItem@8.c)
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CIconCache::GetIcon(CIconCache *this, int i, int a3, HBITMAP *a4)
{
  _RTL_CRITICAL_SECTION *v4; // eax
  HRESULT ThreadFlags; // ebx
  int *ItemPtr; // eax
  char v7; // si
  _RTL_CRITICAL_SECTION *v8; // eax
  int v9; // ecx
  int CachedSTAObject; // eax
  volatile signed __int32 *v11; // edi
  _DWORD **v12; // ecx
  const WCHAR *v13; // edi
  const WCHAR *FileNameW; // eax
  void *v15; // ebx
  _RTL_CRITICAL_SECTION *v16; // eax
  int v17; // ecx
  int v18; // esi
  _RTL_CRITICAL_SECTION *v19; // eax
  struct _DSA *v21; // [esp-8h] [ebp-264h]
  const struct _ITEMIDLIST_RELATIVE *v22; // [esp+0h] [ebp-25Ch]
  int *v23; // [esp+0h] [ebp-25Ch]
  struct _ITEMIDLIST_RELATIVE **v24; // [esp+4h] [ebp-258h]
  struct CCachedSTAObject **v25; // [esp+4h] [ebp-258h]
  void *v27; // [esp+1Ch] [ebp-240h] BYREF
  int v28; // [esp+20h] [ebp-23Ch]
  int v29; // [esp+24h] [ebp-238h]
  int v30; // [esp+28h] [ebp-234h]
  int v31; // [esp+2Ch] [ebp-230h]
  int v32; // [esp+30h] [ebp-22Ch] BYREF
  int v33; // [esp+34h] [ebp-228h]
  LPVOID pv; // [esp+38h] [ebp-224h]
  int v35; // [esp+3Ch] [ebp-220h]
  LPVOID ppv; // [esp+40h] [ebp-21Ch] BYREF
  WCHAR DestStr[266]; // [esp+44h] [ebp-218h] BYREF
  int v38; // [esp+258h] [ebp-4h]

  *a4 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v4);
  v33 = 0;
  ThreadFlags = -2147467259;
  pv = 0;
  v21 = (struct _DSA *)*((_DWORD *)this + 5);
  v35 = 0;
  ItemPtr = (int *)g_pfn_DSA_GetItemPtr(v21, i);
  if ( !ItemPtr )
  {
LABEL_5:
    v7 = v33;
    goto LABEL_6;
  }
  v27 = (void *)*((_DWORD *)this + 7);
  ThreadFlags = 0;
  v33 = *ItemPtr;
  pv = (LPVOID)ItemPtr[1];
  v35 = ItemPtr[2];
  v7 = v33;
  if ( (v33 & 3) != 1 )
  {
    if ( (v33 & 3) != 2 )
      goto LABEL_6;
    ThreadFlags = SHILClone(v22, v24);
    goto LABEL_5;
  }
  v13 = (const WCHAR *)ItemPtr[1];
  FileNameW = PathFindFileNameW(v13);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v15 = 0;
    if ( LCMapStringW(0x400u, 0x100u, v13, wcslen(v13) + 1, DestStr, 260) )
      v15 = (void *)AddHashItem(v27, DestStr);
  }
  else
  {
    v15 = (void *)AddHashItem(v27, L"shell32.dll");
  }
  pv = v15;
  ThreadFlags = v15 != 0 ? 0 : -2147024882;
LABEL_6:
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v8);
  if ( ThreadFlags < 0 )
    goto LABEL_35;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  if ( (v7 & 3) != 0 && (v7 & 3u) <= 2 )
  {
    ThreadFlags = _ComputeThumbailIDFromRecoveryEntry(v22, (struct WTS_THUMBNAILID *)v24);
    if ( ThreadFlags < 0 )
      goto LABEL_35;
    ThreadFlags = 1;
    v9 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
    v27 = 0;
    if ( v9 != -1 )
    {
      CachedSTAObject = _GetCachedSTAObject((unsigned int)&ppv, v23, v25);
      ThreadFlags = CachedSTAObject;
      if ( CachedSTAObject < 0 )
      {
        ThreadFlags = 1;
      }
      else
      {
        v11 = (volatile signed __int32 *)ppv;
        if ( !CachedSTAObject )
        {
          v12 = (_DWORD **)*((_DWORD *)ppv + 5);
          if ( v12 )
            ThreadFlags = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v12)(
                            **v12,
                            v12,
                            &_GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                            &v27);
          else
            ThreadFlags = 1;
        }
        if ( !_InterlockedDecrement(v11 + 1) )
          operator delete((void *)v11, (const struct std::nothrow_t *)0x20);
      }
    }
    if ( ThreadFlags == 1 )
    {
      ThreadFlags = GetThreadFlags(1, &v32);
      if ( ThreadFlags < 0 )
      {
LABEL_34:
        v7 = v33;
        goto LABEL_35;
      }
      ppv = 0;
      ThreadFlags = CoCreateInstance(
                      &_GUID_2155fee3_2419_4373_b102_6843707eb41f,
                      0,
                      1u,
                      &_GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      &ppv);
      if ( ThreadFlags >= 0 )
        ThreadFlags = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
                        **(_DWORD **)ppv,
                        ppv,
                        &_GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        &v27);
      v38 = 0;
      if ( ppv )
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      v38 = -1;
    }
    if ( ThreadFlags >= 0 )
    {
      ThreadFlags = (*(int (__thiscall **)(_DWORD, void *, int, int, int, int, int, HBITMAP *))(*(_DWORD *)v27 + 16))(
                      *(_DWORD *)(*(_DWORD *)v27 + 16),
                      v27,
                      v28,
                      v29,
                      v30,
                      v31,
                      a3,
                      a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
    }
    goto LABEL_34;
  }
  ThreadFlags = -2147467259;
LABEL_35:
  v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v16);
  v17 = *((_DWORD *)this + 7);
  v18 = (v7 & 3) - 1;
  if ( v18 )
  {
    if ( v18 == 1 )
      CoTaskMemFree(pv);
  }
  else if ( v17 && pv )
  {
    LookupItemInHashTable(v17, pv, 2);
  }
  v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v19);
  return ThreadFlags;
}
