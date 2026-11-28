/*
 * XREFs of ?Release@CSimpleUICommand@@UAGKXZ @ 0x69A8E0D0
 * Callers:
 *     ?Release@CSimpleUICommand@@W7AGKXZ @ 0x699AA490 (-Release@CSimpleUICommand@@W7AGKXZ.c)
 *     ?Create_SearchStoreCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HABU_GUID@@PAPAX@Z @ 0x69A97DF8 (-Create_SearchStoreCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HABU_GUID@@PAPAX@Z.c)
 *     ?Create_SimpleUICommandWithBackgroundColor@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@KABU_GUID@@PAPAX@Z @ 0x69A97E74 (-Create_SimpleUICommandWithBackgroundColor@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUIComma.c)
 *     ?Release@CSearchStoreCommand@@UAGKXZ @ 0x69A9B310 (-Release@CSearchStoreCommand@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CSimpleUICommand::Release(CSimpleUICommand *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
    (*(void (__thiscall **)(CSimpleUICommand *, int))(*(_DWORD *)this + 20))(this, 1);
  return v1;
}
