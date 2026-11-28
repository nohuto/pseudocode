/*
 * XREFs of ??$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1009F3A5
 * Callers:
 *     ?GetLockAppHost@@YGJPAPAUILockAppHost@@@Z @ 0x1009F29F (-GetLockAppHost@@YGJPAPAUILockAppHost@@@Z.c)
 *     _anonymous_namespace_::IsAnyAppRunningAboveLock @ 0x102512F7 (_anonymous_namespace_--IsAnyAppRunningAboveLock.c)
 *     ?GetActiveQuietHoursProfile@GamingOverlayExperienceManager@@UAGJPAK@Z @ 0x1026DA80 (-GetActiveQuietHoursProfile@GamingOverlayExperienceManager@@UAGJPAK@Z.c)
 *     ?_AreGesturesEnabled@TouchpadGestureHandler@@ABE_NXZ @ 0x103B988C (-_AreGesturesEnabled@TouchpadGestureHandler@@ABE_NXZ.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x1009F421 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

unsigned int __fastcall wil::wnf_query_nothrow<unsigned long>(
        PCWNF_STATE_NAME StateName,
        char *a2,
        PVOID Buffer,
        int a4)
{
  char v4; // bl
  NTSTATUS v6; // eax
  unsigned int v7; // esi
  void *v9; // [esp-18h] [ebp-30h]
  const char *v10; // [esp-14h] [ebp-2Ch]
  const char *v11; // [esp-10h] [ebp-28h]
  ULONG ChangeStamp; // [esp+10h] [ebp-8h] BYREF
  ULONG BufferSize; // [esp+14h] [ebp-4h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+1Ch] [ebp+4h]

  BufferSize = 4;
  v4 = 0;
  *a2 = 0;
  v6 = NtQueryWnfStateData(StateName, 0, 0, &ChangeStamp, Buffer, &BufferSize);
  v7 = (unsigned int)&_ImageBase | v6;
  if ( (((unsigned int)&_ImageBase | v6) & 0x80000000) == 0 || v7 == -805306333 )
  {
    if ( BufferSize != 4 && ChangeStamp )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        v9,
        (unsigned int)v10,
        v11);
      __debugbreak();
    }
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2B4,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8000FFFF,
      0,
      (bool)"Inconsistent state data size in wnf_query",
      (const char *)v9);
    if ( ChangeStamp )
    {
      if ( BufferSize == 4 )
        v4 = 1;
    }
    *a2 = v4;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (void *)((unsigned int)&_ImageBase | v6),
      (unsigned int)v9,
      v10,
      (int)v11);
    return v7;
  }
}
