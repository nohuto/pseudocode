/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x180401C00
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run @ 0x180402C90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_183c6780391331a899f97b441430d141___--Run.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x180405644 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180024F74 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1802B1A98 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1803FA7EC (BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___.c)
 *     ??$CreateRefCountedObj@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@@WRL@Microsoft@@XZ @ 0x1803FAC24 (--$CreateRefCountedObj@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@$$V@@YA-AV-$ComPt.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803FBF08 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x1803FCD1C (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x1803FE80C (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     WPP_SF_qd @ 0x1804073A4 (WPP_SF_qd.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 result; // rax
  bool v10; // di
  _QWORD *v11; // rbx
  signed int v12; // esi
  unsigned int i; // r14d
  int (__fastcall *v14)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rdi
  __int64 v16; // rdx
  TranslateResetEvent *v17; // rcx
  __int64 *v18; // rcx
  __int64 v19; // rdx
  TranslateResetEvent *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v24; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v25; // [rsp+3Ch] [rbp-75h]
  __int64 v26; // [rsp+40h] [rbp-71h] BYREF
  _QWORD *v27; // [rsp+48h] [rbp-69h] BYREF
  __int64 v28; // [rsp+50h] [rbp-61h] BYREF
  __int64 v29; // [rsp+58h] [rbp-59h]
  _DWORD v30[2]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v31; // [rsp+68h] [rbp-49h] BYREF
  CObservableItemCollectionSink *v32; // [rsp+70h] [rbp-41h]
  __int64 v33; // [rsp+78h] [rbp-39h]
  _QWORD *v34; // [rsp+80h] [rbp-31h]
  __int64 v35; // [rsp+88h] [rbp-29h] BYREF
  _QWORD *v36; // [rsp+90h] [rbp-21h] BYREF
  __int64 v37; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v38; // [rsp+A0h] [rbp-11h] BYREF
  int v39; // [rsp+A4h] [rbp-Dh] BYREF
  __int64 v40; // [rsp+A8h] [rbp-9h] BYREF

  v33 = a3;
  v32 = a5;
  v29 = a6;
  v34 = a7;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, a3, a4, a1);
  }
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v38);
  if ( (int)result >= 0 )
  {
    v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    CreateRefCountedObj<CLocalSimpleArray<TranslateResetEvent,4294967294>,>((__int64 *)&v36);
    v11 = v36;
    v12 = 0;
    if ( !v36 )
      v12 = -2147024882;
    for ( i = 0; v10; ++i )
    {
      if ( v12 < 0 )
        goto LABEL_31;
      if ( i >= v38 || i >= a1 )
        break;
      v37 = 0LL;
      v14 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v29 + 32LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v37);
      if ( v14(v29, i, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v37) >= 0 )
      {
        v35 = 0LL;
        v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a4 + 56LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
        v12 = v15(a4, a2, i, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v35);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v35 + 64LL))(v35, 0LL, 0LL);
          if ( v12 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v35 + 48LL))(v35, v37, &v39) < 0 || v39 )
            {
              v24 = i;
              v25 = 0;
              v26 = 0LL;
              v12 = 0;
              v19 = v11[2];
              if ( v19 != v11[4]
                || (v12 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            (__int64)(v11 + 1),
                            v19 + 1),
                    v12 >= 0) )
              {
                ++v11[2];
                v20 = (TranslateResetEvent *)(v11[1] - 16LL + 16LL * v11[2]);
                if ( v20 )
                  TranslateResetEvent::TranslateResetEvent(v20, (const struct TranslateResetEvent *)&v24);
              }
              v18 = &v26;
            }
            else
            {
              v30[0] = i;
              v30[1] = 1;
              v31 = v35;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
              v12 = 0;
              v16 = v11[2];
              if ( v16 != v11[4]
                || (v12 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            (__int64)(v11 + 1),
                            v16 + 1),
                    v12 >= 0) )
              {
                ++v11[2];
                v17 = (TranslateResetEvent *)(v11[1] - 16LL + 16LL * v11[2]);
                if ( v17 )
                  TranslateResetEvent::TranslateResetEvent(v17, (const struct TranslateResetEvent *)v30);
              }
              v18 = &v31;
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v18);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
      }
      v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v32);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v37);
    }
    if ( v12 < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, v21, a4, v12);
      }
      v12 = -2147467259;
      goto LABEL_37;
    }
    if ( v10 )
      goto LABEL_38;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
    v12 = -2147483636;
LABEL_37:
    v11 = v36;
LABEL_38:
    v40 = 0LL;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(a7, &v40) >= 0 )
    {
      v24 = a1;
      v25 = a2;
      LODWORD(v26) = v12;
      v27 = v11;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
      v28 = v40;
      if ( v40 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
      BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a_(v33, (__int64)&v24);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
    result = Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
  }
  v22 = *a7;
  if ( *a7 )
  {
    *a7 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return result;
}
