/*
 * XREFs of ?RegisterForTransitionNotifications@TransitionCoordinator@@UAGJPAUITransitionNotification@@PAK@Z @ 0x1011FA80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABKABV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@PAV234@@Z @ 0x1011FAE2 (-_AddUpdateItem@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefa.c)
 */

void *__stdcall TransitionCoordinator::RegisterForTransitionNotifications(
        TransitionCoordinator *this,
        struct ITransitionNotification *a2,
        unsigned int *a3)
{
  _DWORD *v3; // edi
  void *updated; // ebx
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  struct ITransitionNotification *v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  *a3 = 0;
  v9 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
  v3 = (_DWORD *)((char *)this + 48);
  updated = (void *)CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      this,
                      (char *)this + 48,
                      &v9,
                      this);
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct ITransitionNotification *))(*(_DWORD *)a2 + 8))(
      *(_DWORD *)(*(_DWORD *)a2 + 8),
      a2);
  if ( (int)updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      180,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      updated,
      v6,
      v7,
      v8);
    return updated;
  }
  else
  {
    *a3 = (*v3)++;
    return 0;
  }
}
