/*
 * XREFs of ??0CFolderItems@@QEAA@PEAVCFolder@@H@Z @ 0x180550C78
 * Callers:
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x180550DDC (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
CFolderItems *__fastcall CFolderItems::CFolderItems(CFolderItems *this, struct CFolder *a2, int a3)
{
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = &IID_FolderItems3;
  *((_QWORD *)this + 6) = &LIBID_Shell32;
  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &CFolderItems::`vftable'{for `FolderItems3'};
  *((_QWORD *)this + 1) = &CFolderItems::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 2) = &CFolderItems::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CFolderItems::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 18) = 1;
  *((_QWORD *)this + 10) = a2;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = a3;
  *((_DWORD *)this + 25) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 96;
  *((_QWORD *)this + 15) = 0LL;
  if ( a2 )
    _InterlockedAdd((volatile signed __int32 *)a2 + 24, 1u);
  return this;
}
