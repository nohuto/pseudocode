/*
 * XREFs of ?SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x103696C3
 * Callers:
 *     ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AAEJPAUIDataTransferBroker@@PAPAUICondition@@@Z @ 0x10369BB6 (-_CreateFilterCondition@CDataTransferBrokerCallbacks@@AAEJPAUIDataTransferBroker@@PAPAUIConditio.c)
 *     ?_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PAPAUICondition@@@Z @ 0x1037E945 (-_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPT.c)
 *     ?CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@ABU_tagpropertykey@@PAPBGIPAPAUICondition@@@Z @ 0x103DADD0 (-CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 */

int __userpurge SHCombineMultipleConditionsEx@<eax>(
        int a1@<edx>,
        unsigned int a2@<ecx>,
        enum tagCONDITION_TYPE a3,
        struct ICondition **a4,
        unsigned int a5,
        struct IConditionFactory2 *a6,
        const struct _GUID *a7,
        void **a8)
{
  int v8; // esi
  int v9; // edi
  unsigned int v10; // ebx
  unsigned int v11; // eax
  int v12; // edx
  int v13; // eax
  const struct _GUID *v15; // [esp+0h] [ebp-18h]
  void **v16; // [esp+4h] [ebp-14h]
  unsigned int v19; // [esp+10h] [ebp-8h]
  int v20; // [esp+14h] [ebp-4h] BYREF

  v8 = a1;
  v9 = -2147024809;
  if ( a2 <= 1 )
  {
    v9 = CEnumerableObjectCollection::CreateInstance(&v20, v15, v16);
    if ( v9 >= 0 )
    {
      v10 = 0;
      v11 = 0;
      v19 = 0;
      do
      {
        if ( v11 >= a3 )
          break;
        v12 = *(_DWORD *)(v8 + 4 * v11);
        if ( v12 )
        {
          v8 = a1;
          v9 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v20 + 20))(
                 *(_DWORD *)(*(_DWORD *)v20 + 20),
                 v20,
                 v12);
          v11 = v19;
          if ( v9 >= 0 )
            ++v10;
        }
        v19 = ++v11;
      }
      while ( v9 >= 0 );
      if ( v9 < 0 )
        goto LABEL_16;
      if ( v10 == 1 )
      {
        v13 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, struct IConditionFactory2 *))(*(_DWORD *)v20 + 16))(
                *(_DWORD *)(*(_DWORD *)v20 + 16),
                v20,
                0,
                &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                a6);
      }
      else
      {
        if ( v10 <= 1 )
        {
          v9 = -2147024809;
          goto LABEL_16;
        }
        v13 = ((int (__thiscall *)(struct IConditionVtbl *, struct ICondition **, unsigned int, int, _DWORD, GUID *, struct IConditionFactory2 *))(*a4)[9].lpVtbl)(
                (*a4)[9].lpVtbl,
                a4,
                a2,
                v20,
                0,
                &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                a6);
      }
      v9 = v13;
LABEL_16:
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
    }
  }
  return v9;
}
