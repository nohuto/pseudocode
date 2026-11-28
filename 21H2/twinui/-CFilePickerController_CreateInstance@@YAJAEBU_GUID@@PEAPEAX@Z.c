/*
 * XREFs of ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18032EB3C
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18031EFE0 (-EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCFilePickerController@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerController@@@12@XZ @ 0x18032CE94 (--$Make@VCFilePickerController@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFilePickerController@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController_CreateInstance(const struct _GUID *a1, void **a2)
{
  CFilePickerController *v3; // rcx
  unsigned int v4; // ebx
  CFilePickerController *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = (CFilePickerController *)a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CFilePickerController,>(&v6);
  v3 = v6;
  if ( v6 )
  {
    v4 = (**(__int64 (__fastcall ***)(CFilePickerController *, GUID *, void **))v6)(
           v6,
           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           a2);
    v3 = v6;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(CFilePickerController *, _QWORD))(*(_QWORD *)v3 + 16LL))(v3, *(_QWORD *)v3);
  }
  return v4;
}
