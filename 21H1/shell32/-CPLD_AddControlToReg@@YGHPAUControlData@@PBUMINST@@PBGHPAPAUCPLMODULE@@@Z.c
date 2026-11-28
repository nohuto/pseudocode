/*
 * XREFs of ?CPLD_AddControlToReg@@YGHPAUControlData@@PBUMINST@@PBGHPAPAUCPLMODULE@@@Z @ 0x698D7123
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6093 (-_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z @ 0x698D66E4 (-_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPLD_AddControlToReg@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ControlData *a3,
        const struct MINST *a4,
        unsigned __int16 *a5,
        int a6,
        struct CPLMODULE **a7)
{
  int v8; // edi
  struct CPLMODULE *v9; // esi
  HANDLE FirstFileW; // eax
  char *v11; // eax
  FILETIME *v12; // esi
  char *v13; // edi
  __int16 v14; // ax
  DWORD dwHighDateTime; // edx
  _WORD *v16; // ecx
  _WORD *v17; // edi
  DWORD dwLowDateTime; // edx
  _WORD *v20; // ecx
  _WORD *v21; // edi
  int v23; // eax
  int v24; // ecx
  struct _DPA *v25; // eax
  SIZE_T v27; // [esp-4h] [ebp-280h]
  void *v28; // [esp+0h] [ebp-27Ch]
  unsigned int v29; // [esp+0h] [ebp-27Ch]
  unsigned int v30; // [esp+0h] [ebp-27Ch]
  unsigned int v31; // [esp+0h] [ebp-27Ch]
  int *v32; // [esp+4h] [ebp-278h]
  const unsigned __int16 *v33; // [esp+4h] [ebp-278h]
  const unsigned __int16 *v34; // [esp+4h] [ebp-278h]
  const unsigned __int16 *v35; // [esp+4h] [ebp-278h]
  unsigned __int16 *v36; // [esp+10h] [ebp-26Ch]
  PVOID ItemPtr; // [esp+18h] [ebp-264h]
  _WIN32_FIND_DATAW FindFileData; // [esp+20h] [ebp-25Ch] BYREF

  v8 = 0;
  v9 = _FindOrAddCPLModuleInList((unsigned __int16 *)a3, a1, 0, 0, 0, 0, v28, v32);
  if ( v9 )
  {
    *(_DWORD *)a5 = v9;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v9 + 135), (int)a4);
    if ( ItemPtr )
    {
      v36 = (unsigned __int16 *)((char *)v9 + 16);
      FirstFileW = FindFirstFileW((LPCWSTR)v9 + 8, &FindFileData);
      if ( FirstFileW == (HANDLE)-1 )
        return 1;
      FindClose(FirstFileW);
      LODWORD(v27) = 2100;
      v11 = (char *)LocalAlloc(0x40u, v27);
      v12 = (FILETIME *)v11;
      if ( v11 )
      {
        v13 = v11 + 36;
        if ( StringCchCopyW(v36, v29, v33) >= 0 )
        {
          v12->dwHighDateTime = 0;
          v12[1] = FindFileData.ftCreationTime;
          v12[2].dwLowDateTime = FindFileData.nFileSizeHigh;
          v12[2].dwHighDateTime = FindFileData.nFileSizeLow;
          v12[3].dwLowDateTime = *((_DWORD *)ItemPtr + 6);
          do
          {
            v14 = *(_WORD *)v13;
            v13 += 2;
          }
          while ( v14 );
          v12[3].dwHighDateTime = ((v13 - ((char *)&v12[4].dwHighDateTime + 2)) >> 1) + 1;
          StringCchCopyW(*(unsigned __int16 **)ItemPtr, v30, v34);
          dwHighDateTime = v12[3].dwHighDateTime;
          v16 = (_WORD *)&v12[4].dwHighDateTime + dwHighDateTime;
          v17 = v16 + 1;
          while ( *v16++ )
            ;
          v12[4].dwLowDateTime = v16 - v17 + dwHighDateTime + 1;
          StringCchCopyW(*((unsigned __int16 **)ItemPtr + 1), v31, v35);
          dwLowDateTime = v12[4].dwLowDateTime;
          v20 = (_WORD *)&v12[4].dwHighDateTime + dwLowDateTime;
          v21 = v20 + 1;
          while ( *v20++ )
            ;
          v23 = 2 * (dwLowDateTime + v20 - v21) + 38;
          v12->dwLowDateTime = v23;
          v24 = (2 * ((_BYTE)dwLowDateTime + (unsigned __int8)(v20 - v21)) + 38) & 3;
          if ( v24 )
            v12->dwLowDateTime = v23 - v24 + 4;
          v25 = *(struct _DPA **)(a2 + 12);
          if ( v25 || (v25 = DPA_Create(4), (*(_DWORD *)(a2 + 12) = v25) != 0) )
          {
            DPA_InsertPtr(v25, 0x7FFFFFFF, v12);
            v8 = 1;
            *(_DWORD *)(a2 + 20) = 1;
            return v8;
          }
          LocalFree(v12);
        }
      }
      return 1;
    }
  }
  return v8;
}
