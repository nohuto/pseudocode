/*
 * XREFs of ?InitNew@CCDBurn@@UAGJXZ @ 0x69A2A090
 * Callers:
 *     ?Burn@CCDBurn@@UAGJPAUHWND__@@@Z @ 0x69A286C0 (-Burn@CCDBurn@@UAGJPAUHWND__@@@Z.c)
 *     ?InvokeCommand@CCDBurn@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A2A2E0 (-InvokeCommand@CCDBurn@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Load@CCDBurn@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69A2A3E0 (-Load@CCDBurn@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AAEJH@Z @ 0x69A2EE1D (-_EraseSpecificDrive@CCDBurn@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateDefaultPropBag@CCDBurn@@AAEJABU_GUID@@PAPAX@Z @ 0x69A2D2D6 (-_CreateDefaultPropBag@CCDBurn@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CCDBurn::InitNew(const struct _GUID *ecx0, IUnknown **this)
{
  int DefaultPropBag; // edi
  IUnknown *punk; // [esp+8h] [ebp-8h] BYREF

  DefaultPropBag = CCDBurn::_CreateDefaultPropBag((CCDBurn *)(this - 9), ecx0, (void **)&punk);
  if ( DefaultPropBag >= 0 )
  {
    IUnknown_Set(this + 143, punk);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return DefaultPropBag;
}
