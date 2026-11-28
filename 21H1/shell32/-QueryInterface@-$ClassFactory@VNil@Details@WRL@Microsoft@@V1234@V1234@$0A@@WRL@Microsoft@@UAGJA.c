/*
 * XREFs of ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x699561B0
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x698E1F70 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x69956110 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983579 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

int __userpurge Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface@<eax>(
        volatile int *a1@<ebx>,
        Microsoft::WRL::Details *a2@<edi>,
        _BYTE *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  int v6; // ebx
  void (__thiscall *v7)(_DWORD, _BYTE *); // edi
  unsigned int v8; // eax

  *a5 = 0;
  if ( !*a4
    && a4[1] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    && a4[2] == *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    && a4[3] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a5 = a3;
    (*(void (__thiscall **)(_DWORD, _BYTE *))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
    return 0;
  }
  if ( *a4 != 1
    || a4[1] != *(_DWORD *)&_GUID_00000001_0000_0000_c000_000000000046.Data2
    || a4[2] != *(_DWORD *)_GUID_00000001_0000_0000_c000_000000000046.Data4
    || a4[3] != *(_DWORD *)&_GUID_00000001_0000_0000_c000_000000000046.Data4[4] )
  {
    return -2147467262;
  }
  v6 = 0;
  *a5 = a3;
  v7 = *(void (__thiscall **)(_DWORD, _BYTE *))(*(_DWORD *)a3 + 4);
  if ( (char *)v7 != (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
  {
    v7(v7, a3);
    return 0;
  }
  v8 = Microsoft::WRL::Details::SafeUnknownIncrementReference(a2, a1);
  if ( (a3[16] & 6) == 0 && v8 == 2 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4))(
      *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
      Microsoft::WRL::Details::ModuleBase::module_);
    return 0;
  }
  return v6;
}
