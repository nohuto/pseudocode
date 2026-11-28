/*
 * XREFs of ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z @ 0x18024CB0C
 * Callers:
 *     BindCtx_RegisterFolderEnumMode_1 @ 0x1805411A8 (BindCtx_RegisterFolderEnumMode_1.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this, enum FOLDER_ENUM_MODE a2)
{
  CDummyUnknown *result; // rax

  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 14) = a2;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  return result;
}
