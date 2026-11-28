/*
 * XREFs of _LookupItemInHashTable@12 @ 0x69920630
 * Callers:
 *     ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF (-Initialize@CIconCache@@QAEJXZ.c)
 *     ?AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z @ 0x6991BB92 (-AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z.c)
 *     ?SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z @ 0x6991E35C (-SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z @ 0x6991EF79 (-GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z @ 0x699200D0 (-LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x69920360 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 *     _FindHashItem@8 @ 0x699205F0 (_FindHashItem@8.c)
 *     _AddHashItem@8 @ 0x69920610 (_AddHashItem@8.c)
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 *     ?KeepN@CNonFileTable@@QAEXPAPAU_HashTable@@I@Z @ 0x6995BB3E (-KeepN@CNonFileTable@@QAEXPAPAU_HashTable@@I@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z @ 0x69AA5C76 (-Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     __AllocHashItem@8 @ 0x69920875 (__AllocHashItem@8.c)
 *     _GetGlobalHashTable@0 @ 0x69A10EF5 (_GetGlobalHashTable@0.c)
 *     __GrowTable@4 @ 0x69A10F6B (__GrowTable@4.c)
 */

int __fastcall LookupItemInHashTable(unsigned int **a1, WCHAR *a2, int a3)
{
  WCHAR *v3; // edi
  unsigned int *v5; // ebx
  unsigned int v7; // eax
  WCHAR *v8; // esi
  WCHAR v9; // di
  int v10; // ecx
  unsigned __int64 v11; // rax
  unsigned __int16 v12; // cx
  int v13; // edx
  int v14; // edx
  unsigned int v15; // esi
  unsigned int *v16; // edx
  int *v17; // eax
  int v19; // eax
  unsigned int **GlobalHashTable; // eax
  unsigned int v21; // ecx
  size_t v22; // [esp+0h] [ebp-1Ch]
  const wchar_t *v23; // [esp+8h] [ebp-14h]
  unsigned int **v24; // [esp+Ch] [ebp-10h]
  unsigned int *v26; // [esp+10h] [ebp-Ch]
  _DWORD *v27; // [esp+14h] [ebp-8h]
  unsigned __int16 v28; // [esp+18h] [ebp-4h]

  v3 = a2;
  v24 = a1;
  EnterCriticalSection(&g_csHashTable);
  if ( a1 && (v5 = *a1) != 0
    || (GlobalHashTable = (unsigned int **)GetGlobalHashTable(), (v24 = GlobalHashTable) != 0)
    && (v5 = *GlobalHashTable) != 0 )
  {
    if ( !a3 && *v3 == *(_WORD *)v5[3] && !StrCmpCW(v3, (LPCWSTR)v5[3]) && (int *)v5[3] != &c_szHTNil )
    {
      LeaveCriticalSection(&g_csHashTable);
      return v5[3];
    }
    v7 = 314159269;
    v8 = v3;
    if ( *v3 )
    {
      v9 = *v3;
      do
      {
        ++v8;
        v10 = v9;
        v9 = *v8;
        v7 ^= v10 + (v7 >> 2) + 2080 * v7;
      }
      while ( *v8 );
      v3 = a2;
    }
    v11 = v7 & 0x7FFFFFFF;
    v12 = v8 - v3;
    v28 = v12;
    if ( *v5 == 71 )
      v13 = v11 % 0x47;
    else
      v13 = v11 % *v5;
    v14 = v13 + 4;
    v27 = 0;
    v15 = v5[v14];
    v16 = &v5[v14];
    v26 = v16;
    if ( v15 )
    {
      do
      {
        if ( *(_WORD *)(v15 + 6) == v12 )
        {
          if ( !lstrcmpW(v3, (LPCWSTR)(v15 + 8)) )
            break;
          v12 = v28;
        }
        v27 = (_DWORD *)v15;
        v15 = *(_DWORD *)v15;
      }
      while ( v15 );
      v12 = v28;
      v16 = v26;
    }
    if ( a3 == 1 )
    {
      if ( v15 )
      {
        ++*(_WORD *)(v15 + 4);
      }
      else
      {
        v19 = _AllocHashItem(v5, v12);
        v15 = v19;
        if ( !v19 )
          goto LABEL_33;
        *(_WORD *)(v19 + 4) = 1;
        *(_WORD *)(v19 + 6) = v28;
        StringCchCopyW(v3, v22, v23);
        *(_DWORD *)v15 = *v26;
        *v26 = v15;
        if ( ++v5[1] > *v5 )
        {
          _GrowTable(v24);
          v5 = *v24;
        }
      }
    }
    else if ( (unsigned int)(a3 - 2) <= 1 )
    {
      if ( !v15 )
        goto LABEL_33;
      if ( (*(_WORD *)(v15 + 4))-- == 1 )
      {
        v21 = *(_DWORD *)v15;
        if ( v27 )
          *v27 = v21;
        else
          *v16 = v21;
        LocalFree((HLOCAL)(v15 - v5[2]));
        v15 = 0;
        --v5[1];
        goto LABEL_33;
      }
    }
    if ( v15 )
    {
      v17 = (int *)(v15 + 8);
LABEL_23:
      v5[3] = (unsigned int)v17;
      LeaveCriticalSection(&g_csHashTable);
      return v15 != 0 ? v15 + 8 : 0;
    }
LABEL_33:
    v17 = &c_szHTNil;
    goto LABEL_23;
  }
  LeaveCriticalSection(&g_csHashTable);
  return 0;
}
