/*
 * XREFs of ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialogData@@PAVCSafeElementProxy@@@Z @ 0x69C34C2F
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@@Z @ 0x69C3472D (-_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUICon.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateInstance@CConflictDialogDataDecorator@@SGJPAUIConflictDialogData@@PAUIConflictDialogCallback@@PBVCMappingData@@ABU_GUID@@PAPAX@Z @ 0x69C307D7 (-CreateInstance@CConflictDialogDataDecorator@@SGJPAUIConflictDialogData@@PAUIConflictDialogCallb.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FILTER@@ABU_GUID@@PAPAX@Z @ 0x69C3089C (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FIL.c)
 *     ?Initialize@CMappingData@@QAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialogData@@PAVCSafeElementProxy@@@Z @ 0x69C31345 (-Initialize@CMappingData@@QAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialog.c)
 *     ?Initialize@CMappingDecorator@@QAEJPAUIConflictDialogData@@PAUIConflictDialogCallback@@@Z @ 0x69C313A0 (-Initialize@CMappingDecorator@@QAEJPAUIConflictDialogData@@PAUIConflictDialogCallback@@@Z.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_InitializeModeData(
        char *this,
        unsigned int a2,
        void *a3,
        struct IConflictDialogData *a4,
        int a5)
{
  int v6; // ecx
  int Instance; // esi
  struct IConflictDialogCallback *v8; // ecx
  int v10; // [esp+0h] [ebp-3Ch]
  int v11; // [esp+4h] [ebp-38h]
  const struct _GUID *v12; // [esp+8h] [ebp-34h]
  void **v13; // [esp+Ch] [ebp-30h]
  CMappingData *v14; // [esp+1Ch] [ebp-20h]
  struct IConflictDialogData *v15; // [esp+24h] [ebp-18h] BYREF
  struct IConflictDialogCallback *v16[4]; // [esp+28h] [ebp-14h] BYREF
  int v17; // [esp+38h] [ebp-4h]

  v14 = (CMappingData *)&this[36 * a2 + 352];
  Instance = CMappingData::Initialize(v14, a2, a3, v10, v11);
  if ( Instance >= 0 )
  {
    v16[0] = 0;
    v17 = 0;
    Instance = CFreeThreadedConflictDialogProxyWrapper::CreateInstance(a5, a2, v6, (void **)v16);
    if ( Instance >= 0 )
    {
      v15 = 0;
      LOBYTE(v17) = 1;
      Instance = CConflictDialogDataDecorator::CreateInstance(v16[0], a4, v14, v8, (void **)&v15, v12, v13);
      if ( Instance >= 0 )
        Instance = CMappingDecorator::Initialize((CMappingDecorator *)&this[12 * a2 + 328], v15, v16[0]);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
  }
  return Instance;
}
