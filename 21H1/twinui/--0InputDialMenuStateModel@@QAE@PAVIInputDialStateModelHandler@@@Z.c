/*
 * XREFs of ??0InputDialMenuStateModel@@QAE@PAVIInputDialStateModelHandler@@@Z @ 0x100F0AFC
 * Callers:
 *     ??0CInputDialExperienceManager@@QAE@XZ @ 0x100F0C9D (--0CInputDialExperienceManager@@QAE@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ??0AppCustomizedMenuMap@@QAE@XZ @ 0x100EFB5F (--0AppCustomizedMenuMap@@QAE@XZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F0C3A (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

InputDialMenuStateModel *__thiscall InputDialMenuStateModel::InputDialMenuStateModel(
        InputDialMenuStateModel *this,
        struct IInputDialStateModelHandler *a2)
{
  int v3; // ecx
  int v4; // ecx
  InputDialMenuStateModel *result; // eax
  LARGE_INTEGER SystemTime; // [esp+Ch] [ebp-8h] BYREF

  SystemTime.HighPart = (LONG)this;
  *(_DWORD *)this = 0;
  AppCustomizedMenuMap::AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 8));
  *((_DWORD *)this + 42) = 0;
  *((_BYTE *)this + 172) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_WORD *)this + 96) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  std::wstring::wstring((_DWORD *)this + 51);
  *((_BYTE *)this + 228) = 1;
  *((_DWORD *)this + 58) = 0;
  std::wstring::wstring((_DWORD *)this + 59);
  std::wstring::wstring((_DWORD *)this + 65);
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_BYTE *)this + 292) = 0;
  std::wstring::wstring((_DWORD *)this + 74);
  *((_BYTE *)this + 320) = 1;
  *((_DWORD *)this + 81) = 0;
  std::wstring::wstring((_DWORD *)this + 82);
  std::wstring::wstring((_DWORD *)this + 88);
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 95) = 0;
  *((_BYTE *)this + 384) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (InputDialMenuStateModel *)((char *)this + 388),
    (int)"MenuActivationToShownActivity",
    v3);
  *((_DWORD *)this + 97) = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  *((_BYTE *)this + 576) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (InputDialMenuStateModel *)((char *)this + 580),
    (int)"MenuDeactivationToHiddenActivity",
    v4);
  *((_DWORD *)this + 145) = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  *((_DWORD *)this + 192) = 0;
  *((_DWORD *)this + 194) = 0;
  *((_DWORD *)this + 44) = a2;
  *((_DWORD *)this + 195) = 0;
  NtQuerySystemTime(&SystemTime);
  *((LARGE_INTEGER *)this + 23) = SystemTime;
  result = this;
  *((_DWORD *)this + 45) = 0;
  return result;
}
