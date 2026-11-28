/*
 * XREFs of ?CreateInstance@CLimitedMalloc@@SGJKABU_GUID@@PAPAX@Z @ 0x69C9D016
 * Callers:
 *     ?CreateLimitedXmlReader@@YGJKKHABU_GUID@@PAPAX@Z @ 0x69C9D081 (-CreateLimitedXmlReader@@YGJKKHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create@?$CTRefBase@VCLimitedMalloc@@UIMalloc@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJPAPAVCLimitedMalloc@@@Z @ 0x69C9CFB7 (-Create@-$CTRefBase@VCLimitedMalloc@@UIMalloc@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJPAPAVCLim.c)
 */

int __stdcall CLimitedMalloc::CreateInstance(_DWORD *a1, const struct _GUID *a2, void **a3)
{
  int Malloc; // edi
  _DWORD **v4; // ebx
  LPMALLOC *v5; // eax
  void *v7; // [esp+4h] [ebp-4h] BYREF

  *a1 = 0;
  Malloc = CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::Create((int **)&v7);
  if ( Malloc >= 0 )
  {
    v4 = (_DWORD **)v7;
    v5 = (LPMALLOC *)((char *)v7 + 8);
    *((_DWORD *)v7 + 3) = 0x20000;
    Malloc = CoGetMalloc(1u, v5);
    if ( Malloc >= 0 )
      Malloc = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v4)(
                 **v4,
                 v4,
                 &_GUID_00000002_0000_0000_c000_000000000046,
                 a1);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[2])((*v4)[2], v4);
  }
  return Malloc;
}
