/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803D17E0
 * Callers:
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ @ 0x1800F3570 (-AddRef@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ @ 0x1800F3580 (-AddRef@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ @ 0x1800F3590 (-AddRef@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ @ 0x1800F35A0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ @ 0x1800F35B0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ @ 0x1800F35C0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ @ 0x1800F35D0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WJI@EAAKXZ @ 0x1800F35E0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WJI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ @ 0x1800F35F0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WKI@EAAKXZ @ 0x1800F3600 (-AddRef@CAddFolderSuggestionActivatedArgs@@WKI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18012DE98 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 224);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 224), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
