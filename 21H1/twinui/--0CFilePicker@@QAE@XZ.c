/*
 * XREFs of ??0CFilePicker@@QAE@XZ @ 0x10329F7F
 * Callers:
 *     ??0?$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10329D9A (--0-$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@WRL@Microsof.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CPickerParameters@@QAE@XZ @ 0x1032A027 (--0CPickerParameters@@QAE@XZ.c)
 */

CFilePicker *__thiscall CFilePicker::CFilePicker(CFilePicker *this)
{
  CFilePicker *result; // eax

  *(_DWORD *)this = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 1) = 0;
  SHGetThreadRef((IUnknown **)this + 1);
  *(_DWORD *)this = &CFilePicker::`vftable';
  *((_DWORD *)this + 2) = &IPickerPrivate::`vftable';
  *((_DWORD *)this + 3) = &CFilePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>'};
  *((_DWORD *)this + 4) = &CFilePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IPickerInitializationInfo>'};
  *((_DWORD *)this + 5) = &CFilePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>'};
  CPickerParameters::CPickerParameters((CFilePicker *)((char *)this + 28));
  *((_BYTE *)this + 176) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  result = this;
  *((_BYTE *)this + 184) = 0;
  *((_DWORD *)this + 47) = 0;
  return result;
}
