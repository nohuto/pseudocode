/*
 * XREFs of ?GetComponentEventHandles@ComponentUIPlugin@@UAGJIKPAPAX@Z @ 0x101EF450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIViewCUIEventStore@@@?$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewCUIEventStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE5C2 (--$As@UIViewCUIEventStore@@@-$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Inte.c)
 */

void *__stdcall ComponentUIPlugin::GetComponentEventHandles(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        void **a4)
{
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v8 = 0;
  v4 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore>::As<IViewCUIEventStore>(
                 (_DWORD *)this + 21,
                 (int *)&v8);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, const char *, unsigned int, unsigned int, void **))(*(_DWORD *)v8 + 20))(
                   *(_DWORD *)(*(_DWORD *)v8 + 20),
                   v8,
                   a2,
                   a3,
                   a4);
    if ( (int)v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 985;
  }
  else
  {
    v5 = 984;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v4,
    v7,
    v8,
    savedregs);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v4;
}
