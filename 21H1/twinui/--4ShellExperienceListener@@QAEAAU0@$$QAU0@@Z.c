/*
 * XREFs of ??4ShellExperienceListener@@QAEAAU0@$$QAU0@@Z @ 0x100A811D
 * Callers:
 *     ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAEX$$QAUShellExperienceListener@@@Z @ 0x100A80C9 (-push_back@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@.c)
 *     ??0ShellExperienceListener@@QAE@$$QAU0@@Z @ 0x1019D7AA (--0ShellExperienceListener@@QAE@$$QAU0@@Z.c)
 *     ?erase@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@@Z @ 0x1019EC08 (-erase@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QAE.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ @ 0x100AB380 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall ShellExperienceListener::operator=(int this, int a2)
{
  int v3; // ebx
  int v4; // ecx
  int *v5; // eax
  int v6; // eax
  int *v7; // ecx
  int v8; // eax
  char v10; // [esp+8h] [ebp-Ch] BYREF
  void (__stdcall *v11)(int); // [esp+Ch] [ebp-8h]
  int v12; // [esp+10h] [ebp-4h] BYREF

  if ( this != a2 )
  {
    WindowsDeleteString(*(HSTRING *)this);
    v3 = 0;
    *(_DWORD *)this = 0;
    v4 = 0;
    *(_DWORD *)this = *(_DWORD *)a2;
    v5 = (int *)(a2 + 4);
    *(_DWORD *)a2 = 0;
    if ( &v10 != (char *)(a2 + 4) )
    {
      v4 = *v5;
      *v5 = 0;
    }
    v6 = *(_DWORD *)(this + 4);
    *(_DWORD *)(this + 4) = v4;
    if ( v6 )
    {
      v11 = *(void (__stdcall **)(int))(*(_DWORD *)v6 + 8);
      if ( (char *)v11 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
        CRefCountedObject<ShellExperienceAppidRegistration>::Release(v6);
      else
        v11(v6);
    }
    v7 = (int *)(a2 + 8);
    if ( &v12 != (int *)(a2 + 8) )
    {
      v8 = *v7;
      *v7 = 0;
      v3 = v8;
    }
    v12 = *(_DWORD *)(this + 8);
    *(_DWORD *)(this + 8) = v3;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v12);
    *(_DWORD *)(this + 16) = *(_DWORD *)(a2 + 16);
    *(_DWORD *)(this + 20) = *(_DWORD *)(a2 + 20);
    *(_BYTE *)(this + 24) = *(_BYTE *)(a2 + 24);
  }
  return this;
}
