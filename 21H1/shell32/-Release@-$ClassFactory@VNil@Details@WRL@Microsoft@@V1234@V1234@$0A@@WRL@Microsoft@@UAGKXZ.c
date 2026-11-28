/*
 * XREFs of ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x69956350
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x698E1F70 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x69956110 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_G?$SimpleClassFactory@VCServerManagerLinkVisibilityCondition@@$0A@@WRL@Microsoft@@UAEPAXI@Z @ 0x698FFB40 (--_G-$SimpleClassFactory@VCServerManagerLinkVisibilityCondition@@$0A@@WRL@Microsoft@@UAEPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983555 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        _DWORD *lpMem)
{
  unsigned int result; // eax
  unsigned int v2; // edi
  int v3; // ebx
  signed __int32 (__stdcall *v4)(int); // esi
  Microsoft::WRL::Details *v5; // [esp+0h] [ebp-10h]
  volatile int *v6; // [esp+4h] [ebp-Ch]
  _DWORD *(__thiscall *v7)(_DWORD *, char); // [esp+Ch] [ebp-4h]

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(v5, v6);
  v2 = result;
  if ( !result )
  {
    v3 = lpMem[4] & 5;
    v7 = *(_DWORD *(__thiscall **)(_DWORD *, char))(*lpMem + 20);
    if ( v7 == Microsoft::WRL::SimpleClassFactory<CServerManagerLinkVisibilityCondition,0>::`scalar deleting destructor' )
      Microsoft::WRL::SimpleClassFactory<CServerManagerLinkVisibilityCondition,0>::`scalar deleting destructor'(
        lpMem,
        1);
    else
      v7(lpMem, 1);
    if ( v3 == 5 )
    {
      v4 = *(signed __int32 (__stdcall **)(int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8);
      if ( v4 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        return 0;
      }
      ((void (__thiscall *)(signed __int32 (__stdcall *)(int), void *))v4)(
        v4,
        Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v2;
  }
  if ( (lpMem[4] & 6) == 0 && result == 1 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
      *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
      Microsoft::WRL::Details::ModuleBase::module_);
    return v2;
  }
  return result;
}
