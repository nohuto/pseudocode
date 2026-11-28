/*
 * XREFs of ?_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1981C
 * Callers:
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AttemptToNotifyLinkTrackingService@CFSTransfer@@AAEXXZ @ 0x69C163E0 (-_AttemptToNotifyLinkTrackingService@CFSTransfer@@AAEXXZ.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AAEJXZ @ 0x69C168A7 (-_CheckAndScheduleProfileFlush@CFSTransfer@@AAEJXZ.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AAEJXZ @ 0x69C17066 (-_CopySecurityInformation@CFSTransfer@@AAEJXZ.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AAEJPAXABU_GUID@@PAPAX@Z @ 0x69C170C8 (-_CreateDestinationItemFromHandle@CFSTransfer@@AAEJPAXABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CFSTransfer::_PerformCopyItemPostProcessing(HANDLE *this, __int16 a2, char a3, int a4, void **a5)
{
  char v6; // al
  int result; // eax
  const struct _GUID *v8; // ecx
  char v9; // [esp+17h] [ebp-59h]
  _DWORD v10[10]; // [esp+18h] [ebp-58h] BYREF
  _DWORD FileInformation[8]; // [esp+40h] [ebp-30h] BYREF
  int v12; // [esp+60h] [ebp-10h]

  *a5 = 0;
  v9 = 0;
  memset(v10, 0, sizeof(v10));
  if ( (a2 & 0x30) != 0 && GetFileInformationByHandleEx(this[14], FileBasicInfo, FileInformation, 0x28u) )
  {
    if ( (a2 & 0x10) != 0 )
    {
      v10[0] = FileInformation[0];
      v10[1] = FileInformation[1];
    }
    if ( (a2 & 0x20) != 0 )
    {
      v10[4] = FileInformation[4];
      v10[5] = FileInformation[5];
    }
    v9 = 1;
  }
  if ( (a3 & 1) != 0
    && GetFileInformationByHandleEx(this[15], FileBasicInfo, FileInformation, 0x28u)
    && (v12 & 0xFFFFFFFE) != v12 )
  {
    v10[8] = v12 & 0xFFFFFFFE;
    v6 = 1;
  }
  else
  {
    v6 = v9;
  }
  if ( v6 )
    SetFileInformationByHandle(this[15], FileBasicInfo, v10, 0x28u);
  if ( (a2 & 0x400) != 0 )
    CFSTransfer::_AttemptToNotifyLinkTrackingService((CFSTransfer *)this);
  result = CFSTransfer::_CheckAndScheduleProfileFlush((CFSTransfer *)this);
  if ( result >= 0 )
  {
    if ( (a2 & 8) == 0 )
      result = CFSTransfer::_CopySecurityInformation(this);
    if ( result >= 0 )
      return CFSTransfer::_CreateDestinationItemFromHandle((CFSTransfer *)this, this[15], v8, a5);
  }
  return result;
}
