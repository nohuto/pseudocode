/*
 * XREFs of ?OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1803D5DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009D930 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012C7C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::OnModalExperienceEvent(
        CStorageLibraryUI *this,
        struct Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v7; // rbx
  DWORD v8; // eax
  void *v9; // rdx
  const char *v10; // r9
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *, int *))(*(_QWORD *)a3 + 64LL))(
         a3,
         &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x261,
      (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v7 = (void *)*((_QWORD *)this + 15);
  v8 = WaitForSingleObjectEx(v7, 0, 0);
  if ( v8 == 258 )
  {
    v11 = v13;
    if ( v13 == 3 )
    {
LABEL_10:
      wil::details::SetEvent(*((wil::details **)this + 15), v9);
      return 0LL;
    }
  }
  else
  {
    if ( v8 || WaitForSingleObjectEx(v7, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA01,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v10);
      __debugbreak();
    }
    v11 = v13;
  }
  if ( !v11 )
    goto LABEL_10;
  return 0LL;
}
