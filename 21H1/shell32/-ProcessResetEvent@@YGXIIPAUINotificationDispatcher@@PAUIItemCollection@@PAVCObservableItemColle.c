/*
 * XREFs of ?ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemCollectionSink@@PAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x69BCAE5A
 * Callers:
 *     _lambda_5610d656adf60d5714e7d5df8af4799c_::operator() @ 0x69BC7AEE (_lambda_5610d656adf60d5714e7d5df8af4799c_--operator().c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B5B0F5 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     BeginInvoke__lambda_96bb8022a72afcaab55cc91b1028c08a___ @ 0x69BC5900 (BeginInvoke__lambda_96bb8022a72afcaab55cc91b1028c08a___.c)
 *     ??$CreateRefCountedObj@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@@WRL@Microsoft@@XZ @ 0x69BC5B0E (--$CreateRefCountedObj@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@$$V@@YG-AV-$ComPt.c)
 *     ??$_Add@ABUTranslateResetEvent@@@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QAEJABUTranslateResetEvent@@PAI@Z @ 0x69BC6CA2 (--$_Add@ABUTranslateResetEvent@@@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLoc.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QAE_NXZ @ 0x69BC8B47 (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QAE_NXZ.c)
 *     _WPP_SF_qd@24 @ 0x69BCED2A (_WPP_SF_qd@24.c)
 */

int __fastcall ProcessResetEvent(
        int a1,
        unsigned int a2,
        void *a3,
        void *a4,
        CObservableItemCollectionSink *a5,
        void *a6,
        int a7)
{
  int v7; // edi
  void **v8; // ebx
  unsigned int v9; // eax
  int (__thiscall *v10)(_DWORD, void *, unsigned int, GUID *, struct IInspectable **); // esi
  void *v11; // ebx
  int (__thiscall *v12)(_DWORD, void *, unsigned int, unsigned int, GUID *, void **); // esi
  int v13; // eax
  void **v14; // ecx
  int v15; // edx
  int v16; // esi
  struct IInspectable *v17; // esi
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // ebx
  _DWORD v20[2]; // [esp+10h] [ebp-6Ch] BYREF
  void *v21; // [esp+18h] [ebp-64h] BYREF
  void *v22; // [esp+1Ch] [ebp-60h]
  CObservableItemCollectionSink *v23; // [esp+20h] [ebp-5Ch]
  unsigned int v24; // [esp+24h] [ebp-58h]
  unsigned int v25; // [esp+28h] [ebp-54h]
  unsigned int v26; // [esp+2Ch] [ebp-50h] BYREF
  int v27; // [esp+30h] [ebp-4Ch] BYREF
  void *v28; // [esp+34h] [ebp-48h] BYREF
  unsigned int v29; // [esp+38h] [ebp-44h]
  unsigned int v30; // [esp+3Ch] [ebp-40h]
  void *v31; // [esp+40h] [ebp-3Ch]
  void *v32; // [esp+44h] [ebp-38h]
  unsigned int v33; // [esp+48h] [ebp-34h]
  int v34; // [esp+4Ch] [ebp-30h]
  bool v35; // [esp+53h] [ebp-29h]
  int v36; // [esp+54h] [ebp-28h] BYREF
  unsigned int v37; // [esp+58h] [ebp-24h] BYREF
  void *v38; // [esp+5Ch] [ebp-20h] BYREF
  int v39; // [esp+60h] [ebp-1Ch] BYREF
  void *v40; // [esp+64h] [ebp-18h] BYREF
  struct IInspectable *v41[4]; // [esp+68h] [ebp-14h] BYREF
  int v42; // [esp+78h] [ebp-4h]

  v29 = a2;
  v30 = a1;
  v22 = a3;
  v31 = a4;
  v23 = a5;
  v32 = a6;
  v42 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 23, a1, (int)a4, a1);
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a6 + 12))(
         *(_DWORD *)(*(_DWORD *)a6 + 12),
         a6,
         &v37) >= 0 )
  {
    v35 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    CreateRefCountedObj<CLocalSimpleArray<TranslateResetEvent,4294967294>,>(&v39);
    v7 = v39;
    v8 = v39 != 0 ? 0 : (void **)-2147024882;
    v9 = 0;
    v34 = (int)v8;
    while ( 1 )
    {
      v33 = v9;
      if ( !v35 )
        break;
      if ( (int)v8 < 0 )
        goto LABEL_21;
      if ( v9 >= v37 || v9 >= v30 )
        break;
      v41[0] = 0;
      LOBYTE(v42) = 2;
      v10 = *(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, struct IInspectable **))(*(_DWORD *)v32 + 16);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v41);
      if ( v10(v10, v32, v33, &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v41) >= 0 )
      {
        v40 = 0;
        v11 = v31;
        LOBYTE(v42) = 3;
        v12 = *(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, GUID *, void **))(*(_DWORD *)v31 + 28);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v40);
        v8 = (void **)v12(v12, v11, v29, v33, &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v40);
        v34 = (int)v8;
        if ( (int)v8 >= 0 )
        {
          v8 = (void **)(*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v40 + 32))(
                          *(_DWORD *)(*(_DWORD *)v40 + 32),
                          v40,
                          0,
                          0);
          v34 = (int)v8;
          if ( (int)v8 >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, struct IInspectable *, int *))(*(_DWORD *)v40 + 24))(
                   *(_DWORD *)(*(_DWORD *)v40 + 24),
                   v40,
                   v41[0],
                   &v36) < 0
              || v36 )
            {
              v27 = 0;
              v28 = 0;
              v26 = v33;
              LOBYTE(v42) = 4;
              v13 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_Add<TranslateResetEvent const &>(
                      (_DWORD *)(v7 + 4),
                      v8,
                      (struct TranslateResetEvent *)&v26,
                      v7 + 4);
              v14 = &v28;
            }
            else
            {
              v20[0] = v33;
              v20[1] = 1;
              v21 = v40;
              Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v21);
              LOBYTE(v42) = 5;
              v13 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_Add<TranslateResetEvent const &>(
                      (_DWORD *)(v7 + 4),
                      v8,
                      (struct TranslateResetEvent *)v20,
                      v7 + 4);
              v14 = &v21;
            }
            v8 = (void **)v13;
            v34 = v13;
            Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v14);
          }
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v40);
      }
      v35 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v23);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v41);
      v9 = v33 + 1;
    }
    if ( (int)v8 < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v39);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 24, v15, (int)v31, (char)v8);
      v34 = -2147467259;
      goto LABEL_27;
    }
    if ( v35 )
      goto LABEL_28;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v39);
    v34 = -2147483636;
LABEL_27:
    v7 = v39;
LABEL_28:
    v38 = 0;
    LOBYTE(v42) = 6;
    v41[0] = 0;
    v16 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)&a7, v41);
    if ( v16 >= 0 )
    {
      v17 = v41[0];
      if ( v41[0] )
      {
        QueryInterface = v41[0]->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v38);
        v16 = ((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *, GUID *, void **))QueryInterface)(
                QueryInterface,
                v17,
                &_GUID_429aa82e_db57_4a43_a773_6c6fb956ac93,
                &v38);
      }
      else
      {
        v16 = -2147467259;
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v41);
    if ( v16 >= 0 )
    {
      v24 = v30;
      v25 = v29;
      v26 = v34;
      v27 = v7;
      Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v27);
      v28 = v38;
      if ( v38 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v38 + 4))(*(_DWORD *)(*(_DWORD *)v38 + 4), v38);
      LOBYTE(v42) = 7;
      BeginInvoke__lambda_96bb8022a72afcaab55cc91b1028c08a_(v22);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v27);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v38);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v39);
  }
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&a7);
}
