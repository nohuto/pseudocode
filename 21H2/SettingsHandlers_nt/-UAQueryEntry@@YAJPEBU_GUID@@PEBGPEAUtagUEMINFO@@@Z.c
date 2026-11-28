/*
 * XREFs of ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1801C44A0
 * Callers:
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1801CB33C (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UAQueryEntry(const struct _GUID *a1, const unsigned __int16 *a2, struct tagUEMINFO *a3)
{
  struct IShellUserAssist *v3; // rbx
  signed __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = UserAssistImpl::g_cachedUserAssist;
  if ( !UserAssistImpl::g_cachedUserAssist )
  {
    if ( CoCreateInstance(
           &GUID_dd313e04_feff_11d1_8ecd_0000f87a470c,
           0LL,
           0x403u,
           &GUID_49b36d57_5fd2_45a7_981b_06028d577a47,
           (LPVOID *)&v12) < 0 )
    {
      v7 = -1LL;
      v12 = -1LL;
    }
    else
    {
      SHPinDllOfCLSID(&GUID_dd313e04_feff_11d1_8ecd_0000f87a470c);
      v7 = v12;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&UserAssistImpl::g_cachedUserAssist, v7, 0LL)
      && v12 != -1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v3 = UserAssistImpl::g_cachedUserAssist;
  }
  if ( v3 == (struct IShellUserAssist *)-1LL )
    v3 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(struct IShellUserAssist *))(*(_QWORD *)v3 + 8LL))(v3);
    (*(void (__fastcall **)(struct IShellUserAssist *))(*(_QWORD *)v3 + 8LL))(v3);
    (*(void (__fastcall **)(struct IShellUserAssist *))(*(_QWORD *)v3 + 16LL))(v3);
    v8 = (*(__int64 (__fastcall **)(struct IShellUserAssist *, const struct _GUID *, const unsigned __int16 *, struct tagUEMINFO *))(*(_QWORD *)v3 + 32LL))(
           v3,
           a1,
           a2,
           a3);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
        (const char *)(unsigned int)v8);
    (*(void (__fastcall **)(struct IShellUserAssist *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    v9 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)0x80004005LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)0x80004005LL);
  }
  return v9;
}
