/*
 * XREFs of ?GetSetSettings@CachedShellState@@QAEXPAUSHELLSTATEW@@KHH@Z @ 0x69911669
 * Callers:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 * Callees:
 *     ?SaveAdvancedSettings@CachedShellState@@QAEXXZ @ 0x69ADDC3E (-SaveAdvancedSettings@CachedShellState@@QAEXXZ.c)
 */

void __thiscall CachedShellState::GetSetSettings(
        CachedShellState *this,
        struct SHELLSTATEW *a2,
        unsigned int a3,
        int a4,
        int a5)
{
  int v5; // eax
  int v7; // eax
  int v8; // eax
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // eax
  int v28; // eax
  WPARAM v29; // [esp-8h] [ebp-1Ch]
  LPARAM v30; // [esp+0h] [ebp-14h]
  int v31; // [esp+Ch] [ebp-8h]
  int v32; // [esp+10h] [ebp-4h]

  v5 = 0;
  v31 = 0;
  v32 = 0;
  if ( a4 )
  {
    if ( (a3 & 1) != 0 )
    {
      v9 = *((_DWORD *)this + 1);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v9 + 4)) & 1) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v9 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v9 + 4)) & 1;
      }
    }
    if ( (a3 & 0x20) != 0 )
    {
      v10 = *((_DWORD *)this + 1);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v10 + 4)) & 8) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v10 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v10 + 4)) & 8;
      }
    }
    if ( (a3 & 2) != 0 )
    {
      v11 = *((_DWORD *)this + 1);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v11 + 4)) & 2) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v11 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v11 + 4)) & 2;
      }
    }
    if ( (a3 & 8) != 0 )
    {
      v12 = *((_DWORD *)this + 1);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v12 + 4)) & 0x10) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v12 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v12 + 4)) & 0x10;
      }
    }
    if ( (a3 & 0x8000) != 0
      && ((*(_BYTE *)a2 ^ *(_BYTE *)(*((_DWORD *)this + 1) + 4)) & 4) != 0
      && !SHRestrictionLookup(
            1073741941,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber) )
    {
      v31 = 1;
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 4;
    }
    if ( (a3 & 0x80u) != 0
      && ((*(_BYTE *)a2 ^ *(_BYTE *)(*((_DWORD *)this + 1) + 4)) & 0x20) != 0
      && !SHRestrictionLookup(
            1073741832,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber) )
    {
      v31 = 1;
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 4) ^ *(_DWORD *)a2) & 0x20;
    }
    if ( (a3 & 0x400) != 0
      && ((*(_BYTE *)a2 ^ *(_BYTE *)(*((_DWORD *)this + 1) + 4)) & 0x80u) != 0
      && !SHRestrictionLookup(
            1073741832,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber) )
    {
      v31 = 1;
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x80;
    }
    if ( (a3 & 0x20000) != 0
      && ((*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x2000) != 0
      && !SHRestrictionLookup(
            1073741875,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber)
      && !SHRestrictionLookup(
            1073741832,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber) )
    {
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 4) ^ *(_DWORD *)a2) & 0x2000;
      v32 = 1;
    }
    if ( (a3 & 0x800) != 0 )
    {
      v13 = *((_DWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v13 + 4)) & 0x100) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v13 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v13 + 4)) & 0x100;
      }
    }
    if ( (a3 & 0x2000) != 0 )
    {
      v14 = *((_DWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v14 + 4)) & 0x800) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v14 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v14 + 4)) & 0x800;
      }
    }
    if ( (a3 & 0x4000) != 0 )
    {
      v15 = *((_DWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v15 + 4)) & 0x1000) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v15 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v15 + 4)) & 0x1000;
      }
    }
    if ( (a3 & 0x1000) != 0 )
    {
      v16 = *((_DWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v16 + 4)) & 0x400) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v16 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v16 + 4)) & 0x400;
      }
    }
    if ( (a3 & 0x10) != 0 )
    {
      v17 = *((_DWORD *)this + 1);
      if ( *(_DWORD *)(v17 + 16) != a2->lParamSort || *(_DWORD *)(v17 + 20) != a2->iSortDirection )
      {
        *(_DWORD *)(v17 + 20) = a2->iSortDirection;
        *(_DWORD *)(*((_DWORD *)this + 1) + 16) = a2->lParamSort;
        v31 = 1;
      }
    }
    if ( (a3 & 0x10000) != 0 )
    {
      v18 = *((_DWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v18 + 4)) & 0x4000) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v18 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v18 + 4)) & 0x4000;
      }
    }
    if ( (a3 & 0x40000) != 0 )
    {
      v19 = *((_DWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v19 + 4)) & 0x8000) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v19 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v19 + 4)) & 0x8000;
      }
    }
    if ( (a3 & 0x80000) != 0 )
    {
      v20 = *((_DWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v20 + 32)) & 1) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v20 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v20 + 32)) & 1;
      }
    }
    if ( (a3 & 0x100000) != 0 )
    {
      v21 = *((_DWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v21 + 4)) & 0x10000) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v21 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v21 + 4)) & 0x10000;
      }
    }
    if ( (a3 & 0x200000) != 0 )
    {
      v22 = *((_DWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v22 + 32)) & 2) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v22 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v22 + 32)) & 2;
      }
    }
    if ( (a3 & 0x400000) != 0 )
    {
      v23 = *((_DWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v23 + 32)) & 4) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v23 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v23 + 32)) & 4;
      }
    }
    if ( (a3 & 0x800000) != 0 )
    {
      v24 = *((_DWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v24 + 32)) & 8) != 0 )
      {
        v32 = 1;
        *(_DWORD *)(v24 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v24 + 32)) & 8;
      }
    }
    if ( (a3 & 0x1000000) != 0
      && ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(*((_DWORD *)this + 1) + 32)) & 0x10) != 0
      && !SHWindowsPolicy(POLID_DisableThumbnails) )
    {
      *(_DWORD *)(*((_DWORD *)this + 1) + 32) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 32) ^ *((_DWORD *)a2 + 7)) & 0x10;
      v32 = 1;
    }
    if ( (a3 & 0x2000000) != 0
      && (v25 = *((_DWORD *)this + 1), ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v25 + 32)) & 0x20) != 0) )
    {
      *(_DWORD *)(v25 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v25 + 32)) & 0x20;
      v5 = 1;
      v32 = 1;
    }
    else
    {
      v5 = v32;
    }
    if ( (a3 & 0x4000000) != 0 )
    {
      v26 = *((_DWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v26 + 32)) & 0x40) != 0 )
      {
        *(_DWORD *)(v26 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v26 + 32)) & 0x40;
        v5 = 1;
        v32 = 1;
      }
      else
      {
        v5 = v32;
      }
    }
  }
  if ( a5 || v31 || v5 )
  {
    if ( this != (CachedShellState *)&CachedShellState::s_cssDefault )
      SKSetValueW(1, 0, L"ShellState", 3, *((_DWORD *)this + 1), **((_DWORD **)this + 1));
    if ( a5 || (v27 = v32) != 0 )
    {
      CachedShellState::SaveAdvancedSettings(this);
      v27 = v32;
    }
    if ( v31 || v27 )
    {
      v28 = SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
      HIDWORD(v29) = L"ShellState";
      LODWORD(v29) = 0;
      *(_DWORD *)this = v28;
      SHSendMessageBroadcastW(0x1Au, v29, v30);
    }
  }
  if ( !a4 )
  {
    if ( (a3 & 2) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 2;
    if ( (a3 & 1) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 1;
    if ( (a3 & 0x20) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 8;
    if ( (a3 & 8) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x10;
    if ( (a3 & 0x8000) != 0 )
    {
      if ( SHRestrictionLookup(
             1073741941,
             0,
             &dword_69803420,
             &g_rgRestrictionItemValues,
             156,
             &g_lRestrictionsVersionNumber) )
      {
        v8 = 0;
      }
      else
      {
        v8 = (int)(*(_DWORD *)(*((_DWORD *)this + 1) + 4) << 29) >> 31;
      }
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ (4 * v8)) & 4;
    }
    if ( (a3 & 0x80u) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x20;
    if ( (a3 & 0x400) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x80;
    if ( (a3 & 0x20000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x2000;
    if ( (a3 & 0x800) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x100;
    if ( (a3 & 0x2000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x800;
    if ( (a3 & 0x4000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x1000;
    if ( (a3 & 0x1000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x400;
    if ( (a3 & 0x10) != 0 )
    {
      a2->iSortDirection = *(_DWORD *)(*((_DWORD *)this + 1) + 20);
      a2->lParamSort = *(_DWORD *)(*((_DWORD *)this + 1) + 16);
    }
    if ( (a3 & 0x10000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x4000;
    if ( (a3 & 0x40000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x8000;
    if ( (a3 & 0x80000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_DWORD *)this + 1) + 32)) & 1;
    if ( (a3 & 0x100000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_DWORD *)this + 1) + 4)) & 0x10000;
    if ( (a3 & 0x200000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_DWORD *)this + 1) + 32)) & 2;
    if ( (a3 & 0x400000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_DWORD *)this + 1) + 32)) & 4;
    if ( (a3 & 0x800000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_DWORD *)this + 1) + 32)) & 8;
    if ( (a3 & 0x1000000) != 0 )
    {
      if ( SHWindowsPolicy(POLID_DisableThumbnails) )
        v7 = 1;
      else
        v7 = (int)(*(_DWORD *)(*((_DWORD *)this + 1) + 32) << 27) >> 31;
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ (16 * v7)) & 0x10;
    }
    if ( (a3 & 0x2000000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_DWORD *)this + 1) + 32)) & 0x20;
    if ( (a3 & 0x4000000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_DWORD *)this + 1) + 32)) & 0x40;
  }
}
