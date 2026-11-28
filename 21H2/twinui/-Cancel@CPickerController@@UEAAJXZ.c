/*
 * XREFs of ?Cancel@CPickerController@@UEAAJXZ @ 0x18031E7F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x18031ED0C (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 */

__int64 __fastcall CPickerController::Cancel(CPickerController *this)
{
  char *v1; // rbx
  CTouchViewPerfTrackCallback *v2; // rcx
  __int64 v3; // rcx
  void (*v4)(void); // rax
  __int64 v5; // rcx

  v1 = (char *)this - 16;
  *((_BYTE *)this + 252) = 1;
  v2 = (CTouchViewPerfTrackCallback *)*((_QWORD *)this + 52);
  if ( v2 )
    CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState(v2);
  if ( *((_DWORD *)v1 + 217) )
  {
    v3 = *((_QWORD *)v1 + 53);
    if ( v3 )
    {
      v4 = *(void (**)(void))(*(_QWORD *)v3 + 32LL);
LABEL_8:
      v4();
      goto LABEL_9;
    }
    v5 = *((_QWORD *)v1 + 52);
    if ( v5 )
    {
      v4 = *(void (**)(void))(*(_QWORD *)v5 + 136LL);
      goto LABEL_8;
    }
  }
LABEL_9:
  (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 136LL))(v1);
  return 0LL;
}
