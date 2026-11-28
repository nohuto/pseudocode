/*
 * XREFs of ?GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z @ 0x69BC8F50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6BB1 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QBEJIAAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC8EF3 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QAE?AW4MapIndexResult@@IIPAI@Z @ 0x69BCA1F3 (-MapIndex@CObservableItemCollectionSink@@QAE-AW4MapIndexResult@@IIPAI@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AAEJPAI@Z @ 0x69BCCBF0 (-_GetCurrentVersion@CObservableItemCollection@@AAEJPAI@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z @ 0x69BCCEA5 (-_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z.c)
 *     _WPP_SF_q@20 @ 0x69BCECEA (_WPP_SF_q@20.c)
 *     _WPP_SF_qddd@32 @ 0x69BCEDC5 (_WPP_SF_qddd@32.c)
 *     _WPP_SF_qdqd@32 @ 0x69BCEE74 (_WPP_SF_qdqd@32.c)
 */

int __stdcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v3; // ebx
  int CurrentVersion; // esi
  int v5; // ecx
  int Item; // eax
  unsigned int v7; // eax
  struct IInspectable **v8; // ecx
  int v9; // ecx
  int v10; // edx
  int v11; // esi
  int v12; // esi
  _DWORD *v13; // eax
  char v15[4]; // [esp+10h] [ebp-24h] BYREF
  int v16; // [esp+14h] [ebp-20h] BYREF
  struct IInspectable **v17; // [esp+18h] [ebp-1Ch]
  void *v18; // [esp+1Ch] [ebp-18h] BYREF
  char v19[4]; // [esp+20h] [ebp-14h] BYREF
  int v20; // [esp+30h] [ebp-4h]

  v18 = 0;
  v17 = a3;
  *a3 = 0;
  v20 = 1;
  v16 = 0;
  v3 = a2;
  if ( CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
         (_DWORD *)this + 36,
         a2,
         &v16) >= 0
    && WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
         (Microsoft::WRL::WeakRef *)&v16,
         (int *)&v18) >= 0 )
  {
    CurrentVersion = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IInspectable **))v18)(
                       **(_DWORD **)v18,
                       v18,
                       &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                       v17);
    if ( CurrentVersion >= 0 )
      goto LABEL_28;
  }
  v5 = *((_DWORD *)this + 45);
  if ( v5 <= 0 )
  {
    if ( v5 < 0 )
    {
      v7 = *((_DWORD *)this + 44);
      if ( v7 <= a2 )
      {
        if ( v5 + v7 - 1 >= a2 )
        {
          v8 = v17;
          CurrentVersion = 0;
          *v17 = 0;
LABEL_29:
          v13 = WPP_GLOBAL_Control;
          goto LABEL_30;
        }
        v3 = a2 - v5;
      }
    }
  }
  else if ( *((_DWORD *)this + 44) < a2 )
  {
    v3 = v5 + a2;
  }
  CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, (unsigned int *)v19);
  if ( CurrentVersion < 0 )
  {
LABEL_28:
    v8 = v17;
    goto LABEL_29;
  }
  if ( *(_DWORD *)v19 == *((_DWORD *)this + 43) )
  {
    Item = CObservableItemCollection::_GetItem(this, *(unsigned int *)v19, v3, v17);
LABEL_27:
    CurrentVersion = Item;
    goto LABEL_28;
  }
  v9 = *((_DWORD *)this + 24);
  if ( !v9 )
  {
    CurrentVersion = -2147467259;
    RoOriginateError(-2147467259, 0);
    goto LABEL_28;
  }
  v11 = CObservableItemCollectionSink::MapIndex(v3, v9, v15);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, v10, (int)this, v3, v19[0], v15[0]);
  v12 = v11 - 1;
  if ( !v12 )
  {
    Item = CObservableItemCollection::_GetItem(this, *(unsigned int *)v19, *(unsigned int *)v15, v17);
    goto LABEL_27;
  }
  if ( v12 != 1 )
  {
    CurrentVersion = -2147467259;
    RoOriginateError(-2147467259, 0);
    v8 = v17;
    *v17 = 0;
    goto LABEL_29;
  }
  v8 = v17;
  CurrentVersion = 0;
  *v17 = 0;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    goto LABEL_33;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 18, (int)&WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids, (int)this);
    goto LABEL_28;
  }
LABEL_30:
  if ( v13 != &WPP_GLOBAL_Control && (v13[7] & 0x40) != 0 )
    WPP_SF_qdqd(v13[4], v13[5], this, v3, *v8, CurrentVersion);
LABEL_33:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
  return CurrentVersion;
}
