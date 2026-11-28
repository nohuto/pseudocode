/*
 * XREFs of ?GetFirstPageQueryParams@CImpressionData@@QAEJPAPAUINamedPropertyStore@@@Z @ 0x10210C3A
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAUIStream@@@Z @ 0x101F7F60 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CImpressionData::GetFirstPageQueryParams(RTL_SRWLOCK *this, struct INamedPropertyStore **a2)
{
  RTL_SRWLOCK *v3; // edi
  int v4; // esi

  v3 = this + 3;
  AcquireSRWLockShared(this + 3);
  v4 = (**(int (__thiscall ***)(_DWORD, PVOID, GUID *, struct INamedPropertyStore **))this[66].Ptr)(
         **(_DWORD **)this[66].Ptr,
         this[66].Ptr,
         &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         a2);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v4;
}
