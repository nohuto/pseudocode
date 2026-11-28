/*
 * XREFs of ?_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z @ 0x69BCCEA5
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z @ 0x69BC8F50 (-GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x69A6D921 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@YGJPAUICustomProperty@Data@Xaml@UI@Windows@@PAVWeakRef@01@@Z @ 0x69B5B289 (--$AsWeak@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@YGJPAUICustomProperty@Data@Xaml.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BC50BC (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ??$As@UIObjectWithItem@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC52C0 (--$As@UIObjectWithItem@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIOb.c)
 *     ??$As@UISetCustomPropertyProvider@Storage@Internal@Windows@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISetCustomPropertyProvider@Storage@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5320 (--$As@UISetCustomPropertyProvider@Storage@Internal@Windows@@@-$ComPtr@UIObjectWithItem@@@WRL@Mic.c)
 *     ??$As@UISetItemValueProvider@Storage@Internal@Windows@@@?$ComPtr@UIObjectWithItemCollection@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISetItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5350 (--$As@UISetItemValueProvider@Storage@Internal@Windows@@@-$ComPtr@UIObjectWithItemCollection@@@WR.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z @ 0x69BC82FB (-AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z.c)
 *     ?Resize@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJIABVWeakRef@WRL@Microsoft@@@Z @ 0x69BCB913 (-Resize@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Micr.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AAEJPAI@Z @ 0x69BCCBF0 (-_GetCurrentVersion@CObservableItemCollection@@AAEJPAI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AAEXPAUIUnknown@@@Z @ 0x69BCE529 (-_SetWindowOnItem@CObservableItemCollection@@AAEXPAUIUnknown@@@Z.c)
 */

int __thiscall CObservableItemCollection::_GetItem(
        CObservableItemCollection *this,
        void *a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  int v4; // esi
  int (__thiscall *v5)(_DWORD, int, void *, unsigned int, GUID *, unsigned int *); // edi
  int v6; // ebx
  int v7; // esi
  CObservableItemCollection *v8; // edi
  void *v9; // eax
  int (__thiscall *v10)(_DWORD, void *, _DWORD, unsigned int, unsigned int *); // esi
  int v11; // esi
  int (__thiscall *v12)(_DWORD, int, int, unsigned int, unsigned int *); // edi
  int v13; // ebx
  int (__thiscall *v14)(_DWORD, int, unsigned int, unsigned int *); // esi
  int *v15; // eax
  unsigned int v16; // esi
  int v17; // ebx
  CObservableItemCollection *v18; // edi
  CObservableItemCollection *v19; // eax
  CObservableItemCollection *v20; // esi
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-4Ch] BYREF
  int v23; // [esp+24h] [ebp-38h]
  struct IInspectable **v24; // [esp+28h] [ebp-34h]
  unsigned int v25; // [esp+2Ch] [ebp-30h]
  unsigned int v26; // [esp+30h] [ebp-2Ch] BYREF
  void *v27; // [esp+34h] [ebp-28h] BYREF
  unsigned int v28; // [esp+38h] [ebp-24h] BYREF
  void *v29; // [esp+3Ch] [ebp-20h] BYREF
  struct IUnknown *v30; // [esp+40h] [ebp-1Ch] BYREF
  CObservableItemCollection *v31; // [esp+44h] [ebp-18h] BYREF
  unsigned int v32[4]; // [esp+48h] [ebp-14h] BYREF
  int v33; // [esp+58h] [ebp-4h]

  v31 = this;
  v24 = a4;
  v25 = a3;
  v30 = 0;
  v33 = 1;
  v26 = 0;
  v4 = *((_DWORD *)this + 23);
  v5 = *(int (__thiscall **)(_DWORD, int, void *, unsigned int, GUID *, unsigned int *))(*(_DWORD *)v4 + 28);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v26);
  v6 = v5(v5, v4, a2, a3, &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v26);
  if ( v6 >= 0 )
  {
    v28 = 0;
    v23 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableItem",
      0x28u,
      0x27u);
    LOBYTE(v33) = 3;
    v7 = v23;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
    v6 = Windows::Foundation::ActivateInstance<IInspectable>(v7, (void **)&v28);
    LOBYTE(v33) = 2;
    if ( v6 < 0 )
      goto LABEL_39;
    v6 = Microsoft::WRL::ComPtr<IInspectable>::As<IObjectWithItem>((_DWORD ***)&v28, (int *)&v30);
    if ( v6 < 0 )
      goto LABEL_39;
    v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, unsigned int))v30->__vftable[1].QueryInterface)(
           v30->__vftable[1].QueryInterface,
           v30,
           v26);
    if ( v6 < 0 )
      goto LABEL_39;
    v8 = v31;
    CObservableItemCollection::_SetWindowOnItem(v31, v30);
    v29 = 0;
    LOBYTE(v33) = 4;
    v6 = Microsoft::WRL::ComPtr<IObjectWithItem>::As<Windows::Internal::Storage::ISetCustomPropertyProvider>(
           (_DWORD ***)&v30,
           (int *)&v29);
    if ( v6 >= 0 )
    {
      v9 = (void *)*((_DWORD *)v8 + 35);
      v27 = v9;
      if ( v9 )
      {
        v32[0] = 0;
        LOBYTE(v33) = 5;
        v10 = *(int (__thiscall **)(_DWORD, void *, _DWORD, unsigned int, unsigned int *))(*(_DWORD *)v9 + 24);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v32);
        if ( v10(v10, v27, 0, v28, v32) >= 0 && v32[0] )
          v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, unsigned int))(*(_DWORD *)v29 + 24))(
                 *(_DWORD *)(*(_DWORD *)v29 + 24),
                 v29,
                 0,
                 v32[0]);
        if ( v6 >= 0 )
        {
          v11 = *((_DWORD *)v8 + 35);
          v12 = *(int (__thiscall **)(_DWORD, int, int, unsigned int, unsigned int *))(*(_DWORD *)v11 + 24);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v32);
          if ( v12(v12, v11, 1, v28, v32) >= 0 && v32[0] )
            v6 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int))(*(_DWORD *)v29 + 24))(
                   *(_DWORD *)(*(_DWORD *)v29 + 24),
                   v29,
                   1,
                   v32[0]);
          v8 = v31;
          if ( v6 >= 0 )
            v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v29 + 28))(
                   *(_DWORD *)(*(_DWORD *)v29 + 28),
                   v29,
                   *((_DWORD *)v31 + 35));
        }
        LOBYTE(v33) = 4;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v32);
      }
      else
      {
        if ( *((_DWORD *)v8 + 31) )
          v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v29 + 24))(
                 *(_DWORD *)(*(_DWORD *)v29 + 24),
                 v29,
                 0,
                 *((_DWORD *)v8 + 31));
        if ( v6 < 0 )
          goto LABEL_38;
        if ( *((_DWORD *)v8 + 32) )
          v6 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v29 + 24))(
                 *(_DWORD *)(*(_DWORD *)v29 + 24),
                 v29,
                 1,
                 *((_DWORD *)v8 + 32));
      }
      if ( v6 >= 0 )
      {
        v31 = 0;
        LOBYTE(v33) = 6;
        v6 = Microsoft::WRL::ComPtr<IObjectWithItemCollection>::As<Windows::Internal::Storage::ISetItemValueProvider>(
               (_DWORD ***)&v30,
               (int *)&v31);
        if ( v6 >= 0 )
        {
          v13 = *((_DWORD *)v8 + 34);
          if ( v13 )
          {
            v32[0] = 0;
            LOBYTE(v33) = 7;
            v14 = *(int (__thiscall **)(_DWORD, int, unsigned int, unsigned int *))(*(_DWORD *)v13 + 24);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v32);
            v6 = v14(v14, v13, v28, v32);
            if ( v6 >= 0 )
              v6 = (*(int (__thiscall **)(_DWORD, CObservableItemCollection *, unsigned int))(*(_DWORD *)v31 + 24))(
                     *(_DWORD *)(*(_DWORD *)v31 + 24),
                     v31,
                     v32[0]);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v32);
          }
          else
          {
            v6 = (*(int (__thiscall **)(_DWORD, CObservableItemCollection *, _DWORD))(*(_DWORD *)v31 + 24))(
                   *(_DWORD *)(*(_DWORD *)v31 + 24),
                   v31,
                   *((_DWORD *)v8 + 33));
          }
        }
        LOBYTE(v33) = 4;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
        if ( v6 >= 0 )
        {
          v31 = 0;
          LOBYTE(v33) = 8;
          v27 = &v31;
          v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((int **)&v27);
          if ( Microsoft::WRL::AsWeak<Windows::UI::Xaml::Data::ICustomProperty>(v30, v15) >= 0 )
          {
            v16 = v25;
            if ( v25 >= *((_DWORD *)v8 + 37) )
            {
              v32[0] = 0;
              LOBYTE(v33) = 9;
              CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::Resize(
                (_DWORD *)v8 + 36,
                v25 + 1,
                (int *)v32);
              LOBYTE(v33) = 8;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v32);
            }
            v17 = *((_DWORD *)v8 + 36);
            v18 = v31;
            v19 = *(CObservableItemCollection **)(v17 + 4 * v16);
            if ( v19 != v31 )
            {
              if ( v31 )
              {
                (*(void (__thiscall **)(_DWORD, CObservableItemCollection *))(*(_DWORD *)v31 + 4))(
                  *(_DWORD *)(*(_DWORD *)v31 + 4),
                  v31);
                v16 = v25;
                v19 = *(CObservableItemCollection **)(v17 + 4 * v25);
              }
              v27 = v19;
              *(_DWORD *)(v17 + 4 * v16) = v18;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
            }
          }
          v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct IInspectable **))v30->QueryInterface)(
                 v30->QueryInterface,
                 v30,
                 &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 v24);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
        }
      }
    }
LABEL_38:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
LABEL_39:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
    goto LABEL_43;
  }
  v20 = v31;
  if ( CObservableItemCollection::_GetCurrentVersion(v31, (unsigned int *)&v27) >= 0 && v27 != a2 )
  {
    v6 = 0;
    *v24 = 0;
    CObservableItemCollectionSink::AppendResetChange(*((CObservableItemCollectionSink **)v20 + 24), 0);
  }
LABEL_43:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v26);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
  return v6;
}
