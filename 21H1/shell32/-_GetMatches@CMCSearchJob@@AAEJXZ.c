/*
 * XREFs of ?_GetMatches@CMCSearchJob@@AAEJXZ @ 0x69C3E554
 * Callers:
 *     ?v_DoWork@CMCSearchJob@@UAEXXZ @ 0x69C3ED50 (-v_DoWork@CMCSearchJob@@UAEXXZ.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?CanContinue@CMCJob@@IAEHXZ @ 0x69C3D1CE (-CanContinue@CMCJob@@IAEHXZ.c)
 *     ?Search@?$CDSA_Base@UCMCIndex@@@@QBEHPBUCMCIndex@@HP6GH00J@ZJI@Z @ 0x69C3D9F5 (-Search@-$CDSA_Base@UCMCIndex@@@@QBEHPBUCMCIndex@@HP6GH00J@ZJI@Z.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AAEJXZ @ 0x69C3E85B (-_RemoveDuplicates@CMCSearchJob@@AAEJXZ.c)
 */

int __thiscall CMCSearchJob::_GetMatches(CMCSearchJob *this)
{
  int v2; // ebx
  int v3; // eax
  int appended; // esi
  HDSA v5; // eax
  _DWORD *ItemPtr; // eax
  int v7; // ecx
  HDSA *v9; // [esp-Ch] [ebp-30h]
  int v10; // [esp+Ch] [ebp-18h]
  _DWORD pitem[2]; // [esp+10h] [ebp-14h] BYREF
  _DWORD v12[2]; // [esp+18h] [ebp-Ch] BYREF

  v12[0] = 0;
  v9 = (HDSA *)(*((_DWORD *)this + 10) + 4);
  v12[1] = *((_DWORD *)this + 7);
  v2 = CDSA_Base<CMCIndex>::Search(v9, (struct CMCIndex *)v12, (int)v9, (int)v9, -1, (int)v9);
  v3 = CDSA_Base<CMCIndex>::Search(
         (HDSA *)(*((_DWORD *)this + 10) + 4),
         (struct CMCIndex *)v12,
         *((_DWORD *)this + 10) + 4,
         *((_DWORD *)this + 10) + 4,
         1,
         *((_DWORD *)this + 10) + 4);
  v10 = v3;
  appended = -2147418113;
  if ( v2 != -1 && v3 != -1 )
  {
    appended = -2147024882;
    v5 = DSA_Create(8, v3 - v2);
    *((_DWORD *)this + 8) = v5;
    if ( v5 )
    {
      appended = 0;
      do
      {
        if ( !CMCJob::CanContinue(this) )
          break;
        if ( v2 >= v10 )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 10) + 4), v2);
        pitem[1] = 0;
        pitem[0] = *ItemPtr;
        appended = CDSA_Base<_tagpropertykey>::AppendItem((HDSA *)this + 8, pitem, v7);
        ++v2;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
        appended = CMCSearchJob::_RemoveDuplicates(this);
    }
  }
  if ( !CMCJob::CanContinue(this) )
    return -2147467260;
  return appended;
}
