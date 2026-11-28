/*
 * XREFs of ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014F08C
 * Callers:
 *     _lambda_31e6d45ca518b549de6c73f41dfa48d8_::operator() @ 0x180150CE0 (_lambda_31e6d45ca518b549de6c73f41dfa48d8_--operator().c)
 *     ?GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z @ 0x180153D44 (-GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x180155EE0 (-SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetPosition@HostedApplication@@UEAAJPEBUtagRECT@@@Z @ 0x180156030 (-SetPosition@HostedApplication@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?SetWindowOwner@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x180156210 (-SetWindowOwner@HostedApplication@@UEAAJPEAUHWND__@@@Z.c)
 *     _lambda_9e74667f9727c455c26be3a629f33b6c_::operator() @ 0x18019B39C (_lambda_9e74667f9727c455c26be3a629f33b6c_--operator().c)
 *     ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z @ 0x18019BB00 (-ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18019C370 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x18019CD20 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x18019CEE0 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18019D180 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802BF0A4 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x1802E754C (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EAF5C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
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
