/*
 * XREFs of ?_GetLayoutManager@NotesManager@@AAEJPAPAUIImmersiveLayout@@@Z @ 0x102F35F3
 * Callers:
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AAEJXZ @ 0x10108A49 (-_UnRegisterForLayoutChanges@NotesManager@@AAEJXZ.c)
 *     ?_RegisterForLayoutChanges@NotesManager@@AAEJXZ @ 0x102F7252 (-_RegisterForLayoutChanges@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall NotesManager::_GetLayoutManager(NotesManager *this, struct IImmersiveLayout **a2)
{
  RTL_SRWLOCK *v2; // ecx
  RTL_SRWLOCK v3; // eax
  int (__stdcall *v4)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  HRESULT v5; // eax
  void *v6; // esi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-2Ch]
  const char *v10; // [esp+4h] [ebp-28h]
  int v11; // [esp+8h] [ebp-24h]
  void *ppvOut; // [esp+18h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  ppvOut = 0;
  v14 = 1;
  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  v3.Ptr = v2->Ptr;
  punk[0] = 0;
  v4 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v3.Ptr + 4);
  if ( v4 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(v2, &_GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
  else
    ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v4)(
      v4,
      v2,
      &_GUID_00000000_0000_0000_c000_000000000046,
      punk);
  v14 = 2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v5 = IUnknown_QueryService(
         punk[0],
         (const GUID *const)&SID_IImmersiveMonitorService,
         &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  LOBYTE(v14) = 0;
  v6 = (void *)v5;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)punk);
  if ( (int)v6 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, SID *, GUID *, struct IImmersiveLayout **))(*(_DWORD *)ppvOut + 36))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 36),
                   ppvOut,
                   0,
                   &SID_ImmersiveLayout,
                   &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                   a2);
    if ( (int)v6 >= 0 )
    {
      v6 = 0;
      goto LABEL_10;
    }
    v7 = 5692;
  }
  else
  {
    v7 = 5691;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v6,
    v9,
    v10,
    v11);
LABEL_10:
  v14 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v6;
}
