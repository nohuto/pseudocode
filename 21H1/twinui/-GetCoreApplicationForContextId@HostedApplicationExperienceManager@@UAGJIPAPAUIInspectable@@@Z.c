/*
 * XREFs of ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UAGJIPAPAUIInspectable@@@Z @ 0x101B8850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AAE?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x101B86E5 (-GetContextForId@HostedApplicationExperienceManager@@AAE-AV-$shared_ptr@UHostedApplicationActiva.c)
 */

int __stdcall HostedApplicationExperienceManager::GetCoreApplicationForContextId(
        HostedApplicationExperienceManager *this,
        std::_Ref_count_base *a2,
        struct IInspectable **a3)
{
  int v3; // esi
  int v4; // edx
  std::_Ref_count_base *v5; // ebx
  int v6; // eax
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-3Ch]
  const char *v10; // [esp+4h] [ebp-38h]
  int v11; // [esp+8h] [ebp-34h]
  std::_Ref_count_base **v12; // [esp+10h] [ebp-2Ch] BYREF
  std::_Ref_count_base *v13; // [esp+14h] [ebp-28h]
  char *v14; // [esp+18h] [ebp-24h]
  void (__stdcall *v15)(PSRWLOCK); // [esp+1Ch] [ebp-20h] BYREF
  char *v16; // [esp+20h] [ebp-1Ch] BYREF
  void (__stdcall *v17)(PSRWLOCK); // [esp+24h] [ebp-18h] BYREF
  char *v18; // [esp+28h] [ebp-14h] BYREF
  std::_Ref_count_base *v19; // [esp+2Ch] [ebp-10h] BYREF
  int v20; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  if ( a3 )
  {
    v19 = 0;
    v20 = 1;
    AcquireSRWLockExclusive((PSRWLOCK)this + 13);
    v14 = (char *)this + 52;
    HostedApplicationExperienceManager::GetContextForId((int)this - 60, &v12, a2);
    LOBYTE(v20) = 2;
    if ( v12 )
    {
      v5 = v12[6];
      if ( v5 )
      {
        v6 = *(_DWORD *)v5;
        v19 = v12[6];
        (*(void (__thiscall **)(_DWORD, std::_Ref_count_base *))(v6 + 4))(*(_DWORD *)(v6 + 4), v5);
        LOBYTE(v20) = 1;
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        LOBYTE(v20) = 4;
        if ( this != (HostedApplicationExperienceManager *)-52 )
        {
          v16 = (char *)this + 52;
          v15 = ReleaseSRWLockExclusive;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
        }
        LOBYTE(v20) = 0;
        v7 = (void *)(*(int (__thiscall **)(_DWORD, std::_Ref_count_base *, GUID *, struct IInspectable **))(*(_DWORD *)v5 + 12))(
                       *(_DWORD *)(*(_DWORD *)v5 + 12),
                       v5,
                       &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                       a3);
        v3 = (int)v7;
        if ( (int)v7 >= 0 )
          v3 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            754,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v7,
            v9,
            v10,
            v11);
        goto LABEL_19;
      }
      v3 = -2147418113;
      v4 = 750;
    }
    else
    {
      v3 = -2147023728;
      v4 = 749;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (void *)v3,
      v9,
      v10,
      v11);
    LOBYTE(v20) = 1;
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    LOBYTE(v20) = 3;
    if ( this != (HostedApplicationExperienceManager *)-52 )
    {
      v18 = (char *)this + 52;
      v17 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
    }
    LOBYTE(v20) = 0;
LABEL_19:
    v20 = -1;
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v19);
    return v3;
  }
  v3 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    741,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (void *)0x80004003,
    v9,
    v10,
    v11);
  return v3;
}
