/*
 * XREFs of ?Release@CEnumUICommand@@UAGKXZ @ 0x69A8E080
 * Callers:
 *     ?Release@CEnumUICommand@@W3AGKXZ @ 0x699AA480 (-Release@CEnumUICommand@@W3AGKXZ.c)
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CEnumUICommand@@AAE@XZ @ 0x69A8D8C6 (--1CEnumUICommand@@AAE@XZ.c)
 */

signed __int32 __stdcall CEnumUICommand::Release(CEnumUICommand *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CEnumUICommand::~CEnumUICommand(this);
    operator delete(this);
  }
  return v1;
}
