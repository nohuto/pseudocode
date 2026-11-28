/*
 * XREFs of ?Release@CSimpleTaskItem@@QAEKXZ @ 0x69A8E0B2
 * Callers:
 *     ??1CSimpleUICommand@@MAE@XZ @ 0x69A8D97B (--1CSimpleUICommand@@MAE@XZ.c)
 *     ?Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z @ 0x69A8DC58 (-Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z.c)
 *     ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QAE@XZ @ 0x69A970B0 (--1-$CComPtr@VCSimpleTaskItem@@@ATL@@QAE@XZ.c)
 *     ?CreateOpenWithStoreCommand@@YGJPAPAUIUICommand@@@Z @ 0x69A97C28 (-CreateOpenWithStoreCommand@@YGJPAPAUIUICommand@@@Z.c)
 *     ?Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z @ 0x69A97CF0 (-Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098 (-EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z @ 0x69A9C82C (-_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ @ 0x69A9CB14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ.c)
 * Callees:
 *     ??_GCSimpleTaskItem@@AAEPAXI@Z @ 0x69A8D9E7 (--_GCSimpleTaskItem@@AAEPAXI@Z.c)
 */

signed __int32 __thiscall CSimpleTaskItem::Release(CSimpleTaskItem *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
    CSimpleTaskItem::`scalar deleting destructor'((LPVOID *)this, (unsigned int)this);
  return v1;
}
