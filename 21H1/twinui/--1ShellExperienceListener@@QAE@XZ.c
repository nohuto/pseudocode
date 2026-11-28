/*
 * XREFs of ??1ShellExperienceListener@@QAE@XZ @ 0x1019DCE9
 * Callers:
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IAEXXZ @ 0x100EBFEF (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IAE.c)
 *     ??1?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAE@XZ @ 0x1019D962 (--1-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QAE@XZ.c)
 *     ??1CShellExperienceDispatcher@@UAE@XZ @ 0x1019DA91 (--1CShellExperienceDispatcher@@UAE@XZ.c)
 *     ?erase@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@@Z @ 0x1019EC08 (-erase@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QAE.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ @ 0x100AB380 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall ShellExperienceListener::~ShellExperienceListener(ShellExperienceListener *this)
{
  volatile signed __int32 *v2; // ecx
  signed __int32 (__stdcall *v3)(volatile signed __int32 *); // edi

  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 2);
  v2 = (volatile signed __int32 *)*((_DWORD *)this + 1);
  if ( v2 )
  {
    *((_DWORD *)this + 1) = 0;
    v3 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v2 + 8);
    if ( v3 == CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      CRefCountedObject<ShellExperienceAppidRegistration>::Release(v2);
    else
      ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v3)(*(_DWORD *)(*v2 + 8), v2);
  }
  WindowsDeleteString(*(HSTRING *)this);
  *(_DWORD *)this = 0;
}
