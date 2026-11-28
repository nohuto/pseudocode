/*
 * XREFs of ?CFilePickerController_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x1032F4EE
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_CALLER_INFORMATION@@PAUPICKER_RESULTS@@@Z @ 0x10323830 (-EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Make@VCFilePickerController@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFilePickerController@@@12@XZ @ 0x1032E319 (--$Make@VCFilePickerController@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCFilePickerController@.c)
 */

int __fastcall CFilePickerController_CreateInstance(int a1, _DWORD *a2)
{
  _DWORD **v3; // ecx
  int v4; // edi
  int v5; // eax
  _DWORD **v7; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  *a2 = 0;
  Microsoft::WRL::Details::Make<CFilePickerController,>(&v7);
  v8 = 0;
  v3 = v7;
  if ( v7 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
           **v7,
           v7,
           &_GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           a2);
    v3 = v7;
    v4 = v5;
  }
  else
  {
    v4 = -2147024882;
  }
  v8 = -1;
  if ( v3 )
  {
    v7 = 0;
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v3)[2])((*v3)[2], v3);
  }
  return v4;
}
