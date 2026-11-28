/*
 * XREFs of ?_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x69C2B85C
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28300 (-DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z.c)
 *     ?_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z @ 0x69C2A4C4 (-_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z.c)
 *     ?_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@Z @ 0x69C2A589 (-_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@.c)
 *     ?_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z @ 0x69C2BE0D (-_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AAEJXZ @ 0x69C2C05B (-_ShouldQuit@CEnumTask@@AAEJXZ.c)
 *     ?_SortItems@CEnumTask@@AAEXPAV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z @ 0x69C2C139 (-_SortItems@CEnumTask@@AAEXPAV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z.c)
 *     _DSA_Clone@4 @ 0x69CED7C0 (_DSA_Clone@4.c)
 */

BOOL __userpurge CEnumTask::_IncrFillEnumToView@<eax>(
        CEnumTask *this@<ecx>,
        int a2@<ebx>,
        struct IUnknown *a3,
        HDSA *a4,
        struct _DSA *a5,
        int a6)
{
  struct _DSA *v7; // edi
  int *v8; // ecx
  int v9; // ecx
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  struct _DSA *v13; // ecx
  int v14; // edx
  struct IItemStore *ItemPtr; // eax
  int v16; // ebx
  struct tagITEMKEY **v17; // eax
  struct IShellFolder2 *v18; // ecx
  struct _DSA *v19; // eax
  int v20; // ecx
  struct _DSA *v21; // ebx
  bool v22; // zf
  struct IItemStore *v24; // [esp-14h] [ebp-50h]
  LPARAM v25; // [esp-8h] [ebp-44h]
  int v26; // [esp+Ch] [ebp-30h]
  int i; // [esp+10h] [ebp-2Ch]
  struct tagITEMKEY **p1; // [esp+14h] [ebp-28h]
  HDSA *v29; // [esp+1Ch] [ebp-20h] BYREF
  int v30; // [esp+20h] [ebp-1Ch] BYREF
  struct IUnknown *lParam; // [esp+24h] [ebp-18h] BYREF
  int lParam_4; // [esp+28h] [ebp-14h]
  int v33; // [esp+2Ch] [ebp-10h]
  int v34; // [esp+30h] [ebp-Ch]
  char *v35; // [esp+34h] [ebp-8h]

  v7 = 0;
  v8 = (int *)*((_DWORD *)this + 14);
  v29 = (HDSA *)a5;
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  if ( *a4 )
  {
    v10 = *(_DWORD *)*a4;
    v26 = v10;
  }
  else
  {
    v10 = 0;
    v26 = 0;
  }
  HIDWORD(v25) = a2;
  v11 = 0;
  if ( v9 + v10 > 200 )
    v11 = v9;
  else
    CEnumTask::_SortItems((int)this, (int)a4, a3, *((_DWORD *)this + 16));
  lParam = a3;
  lParam_4 = *((_DWORD *)this + 16);
  v33 = lParam_4;
  v34 = *((_DWORD *)this + 22);
  v35 = (char *)this + 8;
  for ( i = 0; CEnumTask::_ShouldQuit(this) >= 0 && i < v26; ++i )
  {
    p1 = (struct tagITEMKEY **)g_pfn_DSA_GetItemPtr(*a4, i);
    v12 = 0;
    v30 = 0;
    do
    {
      v13 = (struct _DSA *)*((_DWORD *)this + 14);
      if ( v13 )
      {
        v14 = *(_DWORD *)v13;
      }
      else
      {
        v14 = 0;
        v13 = 0;
      }
      if ( v11 >= v14 )
        break;
      ItemPtr = (struct IItemStore *)g_pfn_DSA_GetItemPtr(v13, v11);
      LODWORD(v25) = &lParam;
      if ( DVCompareColumns((struct IItemStore *)p1, ItemPtr, v25) <= 0 )
      {
        v24 = (struct IItemStore *)*((_DWORD *)this + 16);
        v30 = 1;
        CEnumTask::_AddObject((struct IItemStore **)this, 1, v24, p1, (struct IShellFolder2 *)v13, v11);
      }
      v12 = v30;
      ++v11;
    }
    while ( !v30 );
    if ( !v12 )
      CEnumTask::_AddObject(
        (struct IItemStore **)this,
        1,
        *((struct IItemStore **)this + 16),
        p1,
        (struct IShellFolder2 *)v13,
        v11++);
  }
  if ( *v29 )
    v30 = *(_DWORD *)*v29;
  else
    v30 = 0;
  v16 = 0;
  if ( CEnumTask::_ShouldQuit(this) >= 0 )
  {
    do
    {
      if ( v16 >= v30 )
        break;
      v17 = (struct tagITEMKEY **)g_pfn_DSA_GetItemPtr(*v29, v16);
      CEnumTask::_AddObject((struct IItemStore **)this, 1, *((struct IItemStore **)this + 16), v17, v18, -1);
      ++v16;
    }
    while ( CEnumTask::_ShouldQuit(this) >= 0 );
    v7 = 0;
  }
  v19 = (struct _DSA *)*((_DWORD *)this + 14);
  if ( v19 )
    v20 = *(_DWORD *)v19;
  else
    v20 = 0;
  if ( v20 >= 100 || a6 )
  {
    CEnumTask::_CalculateFolderType(this, *((_DWORD *)this + 16), (HDSA *)this + 14, a3);
    v19 = (struct _DSA *)*((_DWORD *)this + 14);
  }
  if ( v19 )
    v21 = g_pfn_DSA_Clone(v19);
  else
    v21 = 0;
  v22 = *((_DWORD *)this + 15) == 0;
  v29 = (HDSA *)v21;
  if ( !v22 )
    v7 = g_pfn_DSA_Clone(*((HDSA *)this + 15));
  v30 = (int)v7;
  if ( v21 && v7 )
    CEnumTask::_PushBatchToView(this, a3, &v29, &v30, *((_DWORD *)this + 16));
  CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v29);
  return CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v30);
}
