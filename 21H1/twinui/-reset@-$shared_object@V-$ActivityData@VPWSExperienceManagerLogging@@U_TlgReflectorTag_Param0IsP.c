/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10256BDB
 * Callers:
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAE@XZ @ 0x1024F92A (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAE@XZ.c)
 *     ??1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAE@XZ @ 0x1024F98D (--1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAE@XZ.c)
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102506A3 (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10250716 (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflec.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10251898 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@PWSExperienceManagerLogging@@KGPAV1@XZ @ 0x10139FDE (-Instance@PWSExperienceManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall wil::details::shared_object<wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // ecx
  volatile signed __int32 *v3; // esi
  struct PWSExperienceManagerLogging *v4; // eax

  v2 = *this;
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd(v2, 0xFFFFFFFF) )
    {
      v3 = *this;
      if ( *this )
      {
        wil::details::shared_buffer::reset((volatile signed __int32 **)v3 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v3 + 11));
        if ( *((_DWORD *)v3 + 1) == 1 )
        {
          *((_DWORD *)v3 + 1) = 2;
          v4 = PWSExperienceManagerLogging::Instance();
          _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v4 + 1), (const GUID *)(v3 + 3));
        }
        *((_DWORD *)v3 + 1) = 3;
        operator delete((void *)v3);
      }
    }
    *this = 0;
  }
}
