/*
 * XREFs of ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AAEXPAH00@Z @ 0x698F3823
 * Callers:
 *     ?GetAdjacent@CCommandModuleInner@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x698F3550 (-GetAdjacent@CCommandModuleInner@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z @ 0x69B61B9B (-_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x69B61D00 (-_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?IsRightSideCommand@@YGHABU_GUID@@@Z @ 0x698C8233 (-IsRightSideCommand@@YGHABU_GUID@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CCommandModuleInner::_GetDisplayedAndTotalCommands(HDPA *this, int *a2, int *a3, int *a4)
{
  int v4; // ebx
  int v5; // edi
  int i; // esi
  struct _DPA *v7; // eax
  int v8; // ecx
  const struct tagSIZE *Extent; // eax
  DirectUI::Value *v10; // ecx
  INT_PTR v11; // [esp-4h] [ebp-40h]
  DirectUI::Element *v12; // [esp+1Ch] [ebp-20h]
  HDPA *v13; // [esp+20h] [ebp-1Ch]
  int v14; // [esp+24h] [ebp-18h]
  struct DirectUI::Value *v15; // [esp+28h] [ebp-14h] BYREF
  int v16; // [esp+38h] [ebp-4h]

  v13 = this;
  v4 = 0;
  v5 = 0;
  v14 = 0;
  for ( i = 0; ; ++i )
  {
    v7 = this[38];
    v8 = v7 ? *(_DWORD *)v7 : 0;
    if ( i >= v8 )
      break;
    LODWORD(v11) = i;
    v12 = (DirectUI::Element *)*((_DWORD *)g_pfn_DPA_GetPtr(v7, v11) + 5);
    if ( v12 )
    {
      LODWORD(v11) = i;
      g_pfn_DPA_GetPtr(v13[38], v11);
      if ( !IsRightSideCommand() )
        ++v5;
      v15 = 0;
      v16 = 0;
      Extent = DirectUI::Element::GetExtent(v12, &v15);
      if ( Extent->cx > 0 && Extent->cy > 0 )
        ++v4;
      ++v14;
      v16 = 1;
      v10 = v15;
      if ( v15 )
      {
        v15 = 0;
        DirectUI::Value::Release(v10);
      }
      v16 = -1;
    }
    this = v13;
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v14;
  if ( a4 )
    *a4 = v5;
}
