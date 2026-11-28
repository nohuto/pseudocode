/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCKeyboardOcclusionMitigation@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleClassFactory@VCKeyboardOcclusionMitigation@@$0A@@12@@Z @ 0x101228C5
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCKeyboardOcclusionMitigation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10122840 (--$CreateClassFactory@V-$SimpleClassFactory@VCKeyboardOcclusionMitigation@@$0A@@WRL@Microsoft@@@.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x100A4850 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CKeyboardOcclusionMitigation,0>,Microsoft::WRL::SimpleClassFactory<CKeyboardOcclusionMitigation,0>,>(
        _DWORD *this)
{
  int v1; // ebx
  _DWORD *v2; // eax
  _DWORD *v3; // esi

  v1 = 0;
  *this = 0;
  v2 = operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  v2[2] = 1;
  v2[4] = 4;
  *v2 = &Microsoft::WRL::SimpleClassFactory<CKeyboardOcclusionMitigation,0>::`vftable';
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef((int)v2);
  *this = v3;
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3 + 8))(*(_DWORD *)(*v3 + 8), v3);
  return v1;
}
