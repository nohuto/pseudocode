/*
 * XREFs of ?GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UAGJPAPAX@Z @ 0x101EF4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIViewCUIEventStore@@@?$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewCUIEventStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE5C2 (--$As@UIViewCUIEventStore@@@-$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Inte.c)
 */

void *__stdcall ComponentUIPlugin::GetDesktopBrokerProcessHandle(ComponentUIPlugin *this, void **a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v6 = 0;
  v2 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore>::As<IViewCUIEventStore>(
                 (_DWORD *)this + 21,
                 (int *)&v6);
  if ( (int)v2 >= 0 )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, const char *, void **))(*(_DWORD *)v6 + 16))(
                   *(_DWORD *)(*(_DWORD *)v6 + 16),
                   v6,
                   a2);
    if ( (int)v2 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 977;
  }
  else
  {
    v3 = 976;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v2,
    v5,
    v6,
    savedregs);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return v2;
}
