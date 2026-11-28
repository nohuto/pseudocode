/*
 * XREFs of ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180378E7C
 * Callers:
 *     ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x1803794E0 (-_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICond.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18039505C (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18040A820 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 * Callees:
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180096B80 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCombineMultipleConditionsEx(
        unsigned int a1,
        struct ICondition **a2,
        unsigned int a3,
        struct IConditionFactory2 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // ebx
  CEnumerableObjectCollection *v11; // rax
  CEnumerableObjectCollection *v12; // rdi
  unsigned int v13; // edi
  __int64 v14; // rsi
  int v15; // eax

  v10 = -2147024809;
  if ( a1 <= 1 )
  {
    a5 = 0LL;
    v10 = -2147024882;
    v11 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
      v12 = CEnumerableObjectCollection::CEnumerableObjectCollection(v11, 4, 0);
    else
      v12 = 0LL;
    if ( v12 )
    {
      v10 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, const struct _GUID **))v12)(
              v12,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &a5);
      (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v10 >= 0 )
    {
      v13 = 0;
      v14 = 0LL;
      do
      {
        if ( (unsigned int)v14 >= a3 )
          break;
        if ( a2[v14] )
        {
          v10 = (*(__int64 (__fastcall **)(const struct _GUID *))(*(_QWORD *)&a5->Data1 + 40LL))(a5);
          if ( v10 >= 0 )
            ++v13;
        }
        v14 = (unsigned int)(v14 + 1);
      }
      while ( v10 >= 0 );
      if ( v10 < 0 )
        goto LABEL_21;
      if ( v13 == 1 )
      {
        v15 = (*(__int64 (__fastcall **)(const struct _GUID *, _QWORD, GUID *, void **))(*(_QWORD *)&a5->Data1 + 32LL))(
                a5,
                0LL,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                a6);
      }
      else
      {
        if ( v13 <= 1 )
        {
          v10 = -2147024809;
          goto LABEL_21;
        }
        v15 = ((__int64 (__fastcall *)(struct IConditionFactory2 *, _QWORD, const struct _GUID *, _QWORD, GUID *, void **))a4->lpVtbl->CreateCompoundFromObjectArray)(
                a4,
                a1,
                a5,
                0LL,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                a6);
      }
      v10 = v15;
LABEL_21:
      (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&a5->Data1 + 16LL))(a5);
    }
  }
  return (unsigned int)v10;
}
