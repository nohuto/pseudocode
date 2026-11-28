/*
 * XREFs of ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3
 * Callers:
 *     _lambda_7074544bc6af51b67c6c8b2f6f2aa04f_::operator() @ 0x1012DCF9 (_lambda_7074544bc6af51b67c6c8b2f6f2aa04f_--operator().c)
 *     _lambda_30ce3b6c027ff675be5888da247f6978_::operator() @ 0x101320A8 (_lambda_30ce3b6c027ff675be5888da247f6978_--operator().c)
 *     ?GetCurrentViewWindow@HostedApplication@@AAEJPAPAUHWND__@@@Z @ 0x101B89A4 (-GetCurrentViewWindow@HostedApplication@@AAEJPAPAUHWND__@@@Z.c)
 *     ?SetParentWindow@HostedApplication@@UAGJPAUHWND__@@@Z @ 0x101BA5C0 (-SetParentWindow@HostedApplication@@UAGJPAUHWND__@@@Z.c)
 *     ?SetPosition@HostedApplication@@UAGJPBUtagRECT@@@Z @ 0x101BA6C0 (-SetPosition@HostedApplication@@UAGJPBUtagRECT@@@Z.c)
 *     ?SetWindowOwner@HostedApplication@@UAGJPAUHWND__@@@Z @ 0x101BA7B0 (-SetWindowOwner@HostedApplication@@UAGJPAUHWND__@@@Z.c)
 *     ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UAGJIIII@Z @ 0x101EF240 (-ConfigureHostRightsForComponent@ComponentUIPlugin@@UAGJIIII@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101EF780 (-HideComponent@ComponentUIPlugin@@UAGJKI@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UAGJKIE@Z @ 0x101EFE90 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UAGJKIE@Z.c)
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UAGJKIE@Z @ 0x101F0010 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UAGJKIE@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101F0200 (-ShowComponent@ComponentUIPlugin@@UAGJKI@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x102D2B0E (-_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_MoveToBand@NotesManager@@AAEJW4ZBID@@@Z @ 0x102F5E16 (-_MoveToBand@NotesManager@@AAEJW4ZBID@@@Z.c)
 *     ?_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9845 (-_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_6d043cea_6cdf_43a3_b9d0_d755297c11d2,
           a2);
}
