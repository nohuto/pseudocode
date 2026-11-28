/*
 * XREFs of ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x1800644B4
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x1800673C8 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F4E8 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x180063874 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 */

InputDialMenuStateModel *__fastcall InputDialMenuStateModel::InputDialMenuStateModel(
        InputDialMenuStateModel *this,
        struct IInputDialStateModelHandler *a2)
{
  InputDialMenuStateModel *result; // rax
  LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTime.QuadPart = (LONGLONG)this;
  *(_DWORD *)this = 0;
  AppCustomizedMenuMap::AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 8));
  *((_QWORD *)this + 41) = 0LL;
  *((_BYTE *)this + 336) = 0;
  *((_QWORD *)this + 43) = 0LL;
  *((_WORD *)this + 184) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 52) = 7LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_WORD *)this + 196) = 0;
  *((_BYTE *)this + 424) = 1;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 58) = 7LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_WORD *)this + 220) = 0;
  *((_QWORD *)this + 62) = 7LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_WORD *)this + 236) = 0;
  *((_QWORD *)this + 63) = 0LL;
  *((_BYTE *)this + 512) = 0;
  *((_QWORD *)this + 68) = 7LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_WORD *)this + 260) = 0;
  *((_BYTE *)this + 552) = 1;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 74) = 7LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_WORD *)this + 284) = 0;
  *((_QWORD *)this + 78) = 7LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_WORD *)this + 300) = 0;
  *((_QWORD *)this + 79) = 0LL;
  *((_BYTE *)this + 640) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (InputDialMenuStateModel *)((char *)this + 648),
    (__int64)"MenuActivationToShownActivity");
  *((_QWORD *)this + 81) = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  *((_BYTE *)this + 960) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (InputDialMenuStateModel *)((char *)this + 968),
    (__int64)"MenuDeactivationToHiddenActivity");
  *((_QWORD *)this + 121) = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  *((_QWORD *)this + 160) = 0LL;
  *((_QWORD *)this + 162) = 0LL;
  *((_DWORD *)this + 326) = 0;
  *((_QWORD *)this + 43) = a2;
  NtQuerySystemTime(&SystemTime);
  *((LARGE_INTEGER *)this + 45) = SystemTime;
  result = this;
  *((_DWORD *)this + 88) = 0;
  return result;
}
