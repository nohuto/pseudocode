/*
 * XREFs of ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014D1CC
 * Callers:
 *     _lambda_31e6d45ca518b549de6c73f41dfa48d8_::operator() @ 0x18014EE20 (_lambda_31e6d45ca518b549de6c73f41dfa48d8_--operator().c)
 *     ?GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z @ 0x180151E84 (-GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x180154020 (-SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetPosition@HostedApplication@@UEAAJPEBUtagRECT@@@Z @ 0x180154170 (-SetPosition@HostedApplication@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?SetWindowOwner@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x180154350 (-SetWindowOwner@HostedApplication@@UEAAJPEAUHWND__@@@Z.c)
 *     _lambda_9e74667f9727c455c26be3a629f33b6c_::operator() @ 0x1801994CC (_lambda_9e74667f9727c455c26be3a629f33b6c_--operator().c)
 *     ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z @ 0x180199C30 (-ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18019A4A0 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x18019AE50 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x18019B010 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18019B2B0 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802BCE94 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x1802E533C (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E8D4C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_6d043cea_6cdf_43a3_b9d0_d755297c11d2,
           a2);
}
